import cv2
import mediapipe as mp
import numpy as np
import socket
import time
import os


max_num_hands = 1
gesture = {
    0:'fist', 1:'one', 2:'two', 3:'three', 4:'four', 5:'five',
    6:'six', 7:'rock', 8:'spiderman', 9:'yeah', 10:'ok',
}
rps_gesture = {0:'rock', 5:'paper', 9:'scissors'}

# MediaPipe hands model
mp_hands = mp.solutions.hands
mp_drawing = mp.solutions.drawing_utils
hands = mp_hands.Hands(
    max_num_hands=max_num_hands,
    min_detection_confidence=0.5,
    min_tracking_confidence=0.5)

# Gesture recognition model
#file = np.genfromtxt('D:\Rock-Paper-Scissors-Machine-main\data\gesture_train.csv', delimiter=',')
#file = np.genfromtxt('D:\Unreal_Projects\RSP\Python\Rock-Paper-Scissors-Machine-main\data\gesture_train.csv', delimiter=',')


# 현재 파일의 디렉터리 경로를 기준으로 상대 경로를 사용
current_dir = os.path.dirname(os.path.abspath(__file__))
print("current_file_path= " + current_dir)

file = np.genfromtxt(current_dir + '\gesture_train.csv', delimiter=',')


angle = file[:,:-1].astype(np.float32)
label = file[:, -1].astype(np.float32)
knn = cv2.ml.KNearest_create()
knn.train(angle, cv2.ml.ROW_SAMPLE, label)


# 0: 정면, 1: 측면
cap = cv2.VideoCapture(0)

cap.set(3, 720)
cap.set(4, 480)
cap.set(5, 30)

width = cap.get(3) 
height = cap.get(4)
fps = cap.get(5)   

print(f'Width: {width}, Height: {height}, FPS: {fps}')


#**************************************
# 서버의 IP 주소 및 포트 설정
HOST = '192.168.55.83'  # 서버 주소
PORT = 65432            # 서버가 사용하는 포트 번호


#**************************************
# 소켓 생성 및 서버에 연결
with socket.socket(socket.AF_INET, socket.SOCK_STREAM) as client_socket:
    client_socket.connect((HOST, PORT))  # 서버에 연결

    while cap.isOpened():
        ret, img = cap.read()
        if not ret:
            continue

        img = cv2.flip(img, 1)
        img = cv2.cvtColor(img, cv2.COLOR_BGR2RGB)

        result = hands.process(img)

        img = cv2.cvtColor(img, cv2.COLOR_RGB2BGR)
    

        if result.multi_hand_landmarks is not None:
            for res in result.multi_hand_landmarks:
                joint = np.zeros((21, 3))
                for j, lm in enumerate(res.landmark):
                    joint[j] = [lm.x, lm.y, lm.z]

                # Compute angles between joints
                v1 = joint[[0,1,2,3,0,5,6,7,0,9,10,11,0,13,14,15,0,17,18,19],:] # Parent joint
                v2 = joint[[1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20],:] # Child joint
                v = v2 - v1 # [20,3]
                # Normalize v
                v = v / np.linalg.norm(v, axis=1)[:, np.newaxis]

                # Get angle using arcos of dot product
                angle = np.arccos(np.einsum('nt,nt->n',
                    v[[0,1,2,4,5,6,8,9,10,12,13,14,16,17,18],:], 
                    v[[1,2,3,5,6,7,9,10,11,13,14,15,17,18,19],:])) # [15,]

                angle = np.degrees(angle) # Convert radian to degree

                # Inference gesture
                data = np.array([angle], dtype=np.float32)
                ret, results, neighbours, dist = knn.findNearest(data, 3)
                idx = int(results[0][0])

                # Draw gesture result
                if idx in rps_gesture.keys():
                    cv2.putText(img, text=rps_gesture[idx].upper(), org=(int(res.landmark[0].x * img.shape[1]), int(res.landmark[0].y * img.shape[0] + 20)), fontFace=cv2.FONT_HERSHEY_SIMPLEX, fontScale=1, color=(255, 255, 255), thickness=2)
                    client_socket.sendall(rps_gesture[idx].upper().encode('utf-8'))                
                else:
                    # 메시지를 서버로 전송
                    client_socket.sendall("none".encode('utf-8'))
                # Other gestures
                # cv2.putText(img, text=gesture[idx].upper(), org=(int(res.landmark[0].x * img.shape[1]), int(res.landmark[0].y * img.shape[0] + 20)), fontFace=cv2.FONT_HERSHEY_SIMPLEX, fontScale=1, color=(255, 255, 255), thickness=2)

                mp_drawing.draw_landmarks(img, res, mp_hands.HAND_CONNECTIONS)
        else:
            client_socket.sendall("not".encode('utf-8'))
        cv2.imshow('Game14', img)
        if cv2.waitKey(1) == ord('q'):
        
            break
    

cv2.destroyAllWindows()
    



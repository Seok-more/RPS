// Fill out your copyright notice in the Description page of Project Settings.


#include "Thread/PyRunnableClass.h"
#include "GameFramework/CharacterGameMode.h"


FPyRunnableClass::FPyRunnableClass()
{
	bIsRunning = true;
	Thread = FRunnableThread::Create(this, TEXT("PyThread"));
}

FPyRunnableClass::~FPyRunnableClass()
{
	bIsRunning = false;
	Stop();
	Exit();


	if (Thread)
	{
		Thread->WaitForCompletion();
		Thread->Kill();
		delete Thread;
	}
}



bool FPyRunnableClass::Init()
{
	UE_LOG(LogTemp, Warning, TEXT("Thread Init"));
	Py_TCPSocketOpen();
	return true;
}

uint32 FPyRunnableClass::Run()
{
	UE_LOG(LogTemp, Warning, TEXT("Thread Run"));

	// TODO 
	Py_TCPSocketRun();
	
	return 0;
}

void FPyRunnableClass::Stop()
{
	UE_LOG(LogTemp, Warning, TEXT("Thread Stop"));
	bIsRunning = false;
}

void FPyRunnableClass::Exit()
{
	Py_TCPSocketClose();
	UE_LOG(LogTemp, Warning, TEXT("Thread Exit"));
}


void FPyRunnableClass::Py_CallProcess()
{
	// .py path

	FString PythonScriptPath = FPaths::ConvertRelativePathToFull(FPaths::ProjectDir() / TEXT("Python/Rock-Paper-Scissors-Machine-main/single2.py"));
	UE_LOG(LogTemp, Log, TEXT("Python script : %s"), *PythonScriptPath);


	if (FPaths::FileExists(PythonScriptPath))
	{

		// Process with exeternal file.exe
		FString PythonRelativePath = TEXT("Binaries/ThirdParty/Python3/Win64/python.exe");
		FString PythonExePath = FPaths::ConvertRelativePathToFull(FPaths::EngineDir(), *PythonRelativePath);

		// FPlatformProcess(자동으로 플랫폼을 맞춰줌)/ FWindowsPlatformProcess(굳이 윈도우로 제한함) / FGenericPlatformProcess : 가장 부모(구체적이지 않아서 objectinitializer에나 씀)
		FProcHandle ProcessHandle = FPlatformProcess::CreateProc(
			*PythonExePath,
			*PythonScriptPath,
			true,
			false,
			false,
			nullptr,
			0,
			nullptr,
			nullptr
		);

		if (ProcessHandle.IsValid())
		{
			UE_LOG(LogTemp, Log, TEXT("Python script Proscess is ok"));
		}
		else
		{
			UE_LOG(LogTemp, Warning, TEXT("Python script Proscess is wrong"));
		}


	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("Python script not found: %s"), *PythonScriptPath);
	}

}


void FPyRunnableClass::Py_TCPSocketOpen()
{

	// IP 주소, 포트 설정
	FIPv4Address IPAddress;
	FIPv4Address::Parse(FString("192.168.55.83"), IPAddress);	// (하드)바인딩할 IP주소
	uint16 AvailablePort = 65432;

	//FIPv4Address IPAddress = GetLocalIPAddress();
	//uint16 AvailablePort = FindAvailablePort();

	FIPv4Endpoint Endpoint(IPAddress, AvailablePort);			// (하드)엔드포인트: IP 주소와 포트 묶음

	// TCP 소켓 생성 (재사용 가능)
	ListenSocket = FTcpSocketBuilder(TEXT("TCPSocket")).AsReusable();
	ensure(ListenSocket);

	// 소켓 서브시스템 (현재 플랫폼에 맞는 소켓 서브시스템 갖고옴)
	SocketSubsystem = ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM);
	ensure(SocketSubsystem);

	// 소켓 바인딩 (인터넷주소생성 : Bind에 전달되어 소켓을 엔드포인트에 연결)
	auto SocketAddress = SocketSubsystem->CreateInternetAddr(Endpoint.Address.Value, Endpoint.Port);
	bool bBinded = ListenSocket->Bind(*SocketAddress);
	ensure(bBinded);

	// 소켓 주소 출력
	if (bBinded)
	{
		FString IPAddressStr = SocketAddress->ToString(true); // true로 설정하면 포트 번호도 포함됨
		UE_LOG(LogTemp, Warning, TEXT("sSocket is bound to IP: %s"), *IPAddressStr);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("Failed to bind socket"));
	}

	// 클라 연결 준비 (1명)
	bool bIsListening = ListenSocket->Listen(1);
	ensure(bIsListening);

	
}

void FPyRunnableClass::Py_TCPSocketRun()
{
	while (ListenSocket)
	{
		TSharedPtr<FInternetAddr> ClientAddr = SocketSubsystem->CreateInternetAddr();

		if (!bIsRunning)
		{
			break;
		}

		// 클라 소켓 수락
		ClientSocket = ListenSocket->Accept(*ClientAddr, TEXT("AcceptedSocket"));

		if (!ClientSocket)
		{
			UE_LOG(LogTemp, Warning, TEXT("No client connected, waiting for connection..."));
			FPlatformProcess::Sleep(0.1f);  // CPU 사용을 줄이기 위해 대기
			continue;
		}

		UE_LOG(LogTemp, Warning, TEXT("Client connected."));

		uint32 DataSize;

		// 클라 연결 유지
		while (ClientSocket && bIsRunning)
		{

			if (ClientSocket->HasPendingData(DataSize))
			{
				TArray<uint8> ReceivedData;

				// 데이터 수신
				ReceivedData.SetNumUninitialized(FMath::Min(DataSize, 65507u));
				int32 BytesRead = 0;

				bool bRecv = ClientSocket->Recv(ReceivedData.GetData(), ReceivedData.Num(), BytesRead);
				// 수신하는 데이터의 크기가 한정되어서 대용량 이미지데이터를 받을 수 없다.
				// 패킷이 완전히 완성되기전에 수신해서 짤려서 들어옴. 

				if (!bRecv || BytesRead == 0)
				{
					UE_LOG(LogTemp, Warning, TEXT("Client disconnected."));
					break;
				}

				FString ReceivedString = FString(UTF8_TO_TCHAR(reinterpret_cast<const char*>(ReceivedData.GetData())));

				// 데이터 덮어쓰기
				if (ReceivedString.Len() > 0)
				{
					ReceiveMessage = ReceivedString;  // 이전 데이터 삭제하고 새 데이터 저장

					UE_LOG(LogTemp, Warning, TEXT("message: %s"), *ReceivedString);
					if (ReceiveMessage.Contains("ROCK"))
					{
						UE_LOG(LogTemp, Error, TEXT("ROCK"));
					}

					// 클라에 에코 굳이
					// ClientSocket->Send(ReceivedData.GetData(), BytesRead, BytesRead);
				}
			}
			//FPlatformProcess::Sleep(0.05f);  // 대기 중
		}

		UE_LOG(LogTemp, Warning, TEXT("Client disconnected."));
		ClientSocket->Close();
		ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->DestroySocket(ClientSocket);
		ClientSocket = nullptr;
	}
}


void FPyRunnableClass::Py_TCPSocketClose()
{
	// 클라 소켓 닫기
	if (ClientSocket)
	{
		ClientSocket->Close();
		ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->DestroySocket(ClientSocket);
		UE_LOG(LogTemp, Warning, TEXT("Client socket is closed."));
	}

	// 서버 소켓 닫기 (서버 종료/클라이언트 연결을 받지 않으려 할 때)
	if (ListenSocket)
	{
		ListenSocket->Close();
		ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->DestroySocket(ListenSocket);
		UE_LOG(LogTemp, Warning, TEXT("Server socket is closed."));
	}
}


void FPyRunnableClass::Py_SocketCheck() // deprecated
{
	// 소켓 유효 / 대기 중인 데이터가 있는지 확인
	if (ListenSocket && ListenSocket->Wait(ESocketWaitConditions::WaitForRead, FTimespan::FromMilliseconds(100)))
	{
		UE_LOG(LogTemp, Log, TEXT("Socket is ready"));
	}
	else
	{
		UE_LOG(LogTemp, Log, TEXT("No connections yet"));
	}
}

FIPv4Address FPyRunnableClass::GetLocalIPAddress()
{
	bool canBind = false;
	TSharedRef<FInternetAddr> localAddress = ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->GetLocalHostAddr(*GLog, canBind);

	if (localAddress->IsValid())
	{
		uint32 OutAddress = 0;
		localAddress->GetIp(OutAddress);
		return FIPv4Address(OutAddress);
	}

	return FIPv4Address(127, 0, 0, 1);
}

uint16 FPyRunnableClass::FindAvailablePort()
{
	FSocket* tempSocket = ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->CreateSocket(NAME_Stream, TEXT("tempSocket"), false);
	if (tempSocket)
	{
		bool bIsBound = false;
		TSharedRef<FInternetAddr> localAddress = ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->CreateInternetAddr();

		// 임의의 포트 번호로 소켓 바인딩
		localAddress->SetPort(0);
		bIsBound = tempSocket->Bind(*localAddress);

		if (bIsBound)
		{
			// 바인딩된 포트 번호를 반환
			int32 boundPort = localAddress->GetPort();
			tempSocket->Close();
			ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->DestroySocket(tempSocket);
			return (uint16)boundPort;
		}

		tempSocket->Close();
		ISocketSubsystem::Get(PLATFORM_SOCKETSUBSYSTEM)->DestroySocket(tempSocket);
	}

	return 0;
}

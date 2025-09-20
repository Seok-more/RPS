import unreal

print("This is for begining Unreal-Python script \n                 Type : from importlib import reload")

# 언리얼 파이썬 API : 언리얼의 다양한 기능을 파이썬으로 제어하는 기능이다. 쯧..


# 4
def listAssetPaths():
    # print paths of all assets under project root directory
    
    EAL = unreal.EditorAssetLibrary
    
    assetPaths = EAL.list_assets('/Game')
    
    for assetPath in assetPaths: print(assetPath)
        
# 5
def getSelectionContentBrowser():
    # print objects selected in content browser

    EUL = unreal.EditorUtilityLibrary
    
    selectedAssets = EUL.get_selected_assets()
    
    for selectedAsset in selectedAssets : print(selectedAsset)
    
# 5
def getAllActors():
    # print all actors in level

    EAS = unreal.EditorActorSubsystem()
    
    actors = EAS.get_all_level_actors()
    
    for actor in actors : print(actor)
    
# 5
def getSelectedActors():
    # print selected actors in level

    EAS = unreal.EditorActorSubsystem()
    
    selectedActors = EAS.get_selected_level_actors()
    
    for selectedActor in selectedActors : print(selectedActor)
    
# 6 deprecated *A
# def getAssetClass(classType):
#   
#     EAL = unreal.EditorAssetLibrary
#  
#     assetPaths = EAL.list_assets('/Game')
#     
#     assets = []
#     
#     for assetPath in assetPaths:
#         assetData = EAL.find_asset_data(assetPath)
#         assetClass = assetData.asset_class
#         if assetClass == classType:
#             assets.append(assetData.get_asset())   
#             
#     #for asset in assets : print(asset)
#     return assets

# *A
def get_asset_class(class_type):
    # AssetRegistry 인스턴스 생성 -> 매우중요
    asset_registry = unreal.AssetRegistryHelpers.get_asset_registry()

    # 에셋 필터 설정
    filter = unreal.ARFilter(class_names=[class_type], package_paths=['/Game'], recursive_paths=True)

    # 필터에 맞는 에셋 갖고옴
    assets_data = asset_registry.get_assets(filter)

    # 실제 에셋 인스턴스 반환
    assets = [data.get_asset() for data in assets_data]

    #for asset in assets : print(asset)
    
    return assets


# 7
def getStaticMeshData():
    
    staticMeshes = get_asset_class('StaticMesh') 
    
    for staticMesh in staticMeshes:
        # assetImportData = staticMesh.get_editor_property('asset_import_data')
        # fbxFilePath = assetImportData.extract_filenames() # 파일 경로로 갖고옴
        # print(fbxFilePath) 
        lodGroupInfo = staticMesh.get_editor_property('lod_group') # 스태틱 메쉬의 프로퍼티를 갖고오는 방법
        print(lodGroupInfo)

        # LOD가 1개인 애들을 모두 LargeProp 바꿔주는 추가 기능임 경우에 따라 주석
        if lodGroupInfo == 'None':
            if staticMesh.get_num_lods() == 1:
                staticMesh.set_editor_property('lod_group', 'LargeProp')
            # print(staticMesh.get_name())
            # print(staticMesh.get_num_lods())
            
            
# 8
def getStaticMeshLodData(): # get detail data from staticMeshdata
    
    PML = unreal.ProceduralMeshLibrary
    
    staticMeshes = get_asset_class('StaticMesh') 

    for staticMesh in staticMeshes:
        
        staticMeshTriCount = []

        numLODs = staticMesh.get_num_lods()

        for i in range (numLODs):
            numSections = staticMesh.get_num_sections(i)
            LODTriCount = 0
            
            for j in range(numSections):
                sectionData = PML.get_section_from_static_mesh(staticMesh, i, j)
                #print(len(sectionData))
                #for item in sectionData[0] : print (item) # 0번째 메쉬의 버텍스 좌표 전부나옴
                #print(len(sectionData[0]))  # 0번째 메쉬의 버텍스 개수 나옴
                
                sectionTriCount = (len(sectionData[1]) / 3)
                LODTriCount += sectionTriCount
             
            staticMeshTriCount.append(LODTriCount)
        
        staticMeshReductions = [100]
        
        for i  in range(1, len(staticMeshTriCount)):
            staticMeshReductions.append(int(staticMeshTriCount[i]/staticMeshTriCount[0]) * 100)
           
        print (staticMesh.get_name())
        print (staticMeshTriCount)
        print (staticMeshReductions)
        print ('_____')


def getSelectedActorsAttribute():
    
    EAS = unreal.EditorActorSubsystem()
    
    selectedActors = EAS.get_selected_level_actors()
    
    if not selectedActors:
        unreal.log_warning("Warning : No SelectedActor")
        return
    
    for actor in selectedActors:
        attributes = dir(actor)
        for attribute in attributes:
            print(attribute)


# P2U : 함수 호출 테스트 -> deprecated 파이썬에서 언리얼 함수를 호출하는 기능은 지양하자
def test():
 
    # U2P 레벨에 있는 액터들 정보 
    # deprecated: actors = unreal.EditorLevelLibrary.get_all_level_actors()
    EAS = unreal.EditorActorSubsystem()
    
    actors = EAS.get_all_level_actors()
    
    a = 10;
   
    for actor in actors:
        print(a)
        if isinstance(actor, unreal.PyActor):        
            actor.z_print()

 



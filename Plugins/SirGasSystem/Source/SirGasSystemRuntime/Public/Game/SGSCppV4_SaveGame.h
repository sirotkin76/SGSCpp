// Copyright (c) 2026 SirotkinAleksandr. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Data/SGSCppV4_Struct.h"
#include "GameFramework/SaveGame.h"
#include "SGSCppV4_SaveGame.generated.h"

/**
 * 
 */
UCLASS(BlueprintType)
class SIRGASSYSTEMRUNTIME_API USGSCppV4_SaveGame : public USaveGame
{
	GENERATED_BODY()
public:
	
	UFUNCTION(BlueprintCallable, Category = "FSGSCpp|Data")
	void FSGSCpp_PlayerData_Set(APawn* Player, FVector LocationForSpawn);
	
	UFUNCTION(BlueprintCallable, Category = "FSGSCpp|Data")
	void FSGSCpp_StorageData_Set(TMap<FName, FSGSCppV4_StorageData>  TMapStorageDataL);
		
	UFUNCTION(BlueprintCallable, Category = "FSGSCpp|Data")
	void FSGSCpp_SaveData_Get(FSGSCppV4_AttributeSetData & PlayerAttributesL, FVector& PlayerLocationForSpawnL,
		TMap<FName, FSGSCppV4_StorageData>& TMapStorageDataL);
	
	
	UFUNCTION(BlueprintCallable, Category = "FSGSCpp|Data")
	void FSGSCpp_ActorsStorageData_Set(TArray<FSGSCppV4_StorageSaveData> StoragesDataL);
	
	UFUNCTION(BlueprintCallable, Category = "FSGSCpp|Data")
	TArray<FSGSCppV4_StorageSaveData> FSGSCpp_ActorsStoragesData_Get();
protected:
	
	UPROPERTY()
	FSGSCppV4_AttributeSetData PlayerAttributes;
	
	UPROPERTY()
	FVector PlayerLocationForSpawn;
	
	UPROPERTY()
	TMap<FName, FSGSCppV4_StorageData> TMapStorageData;

	UPROPERTY()
	TArray<FSGSCppV4_StorageSaveData> StoragesData;

	
};


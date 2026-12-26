// Copyright (c) 2026 SirotkinAleksandr. All Rights Reserved.


#include "Game/SGSCppV4_SaveGame.h"

#include "Abilities/SGSCppV4_AttributeSet.h"
#include "Game/Components/SGSCppV4_Component_AbilitySystem.h"

void USGSCppV4_SaveGame::FSGSCpp_PlayerData_Set(APawn* Player, FVector LocationForSpawn)
{
	if (!IsValid(Player)) return;

	PlayerLocationForSpawn = LocationForSpawn;

	USGSCppV4_Component_AbilitySystem* local = Cast<USGSCppV4_Component_AbilitySystem>(UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(Player));
	USGSCppV4_AttributeSet* AttributeSetLocal = local->AttributeSet;
	
	PlayerAttributes.Level = AttributeSetLocal->Level.GetCurrentValue();
	
	PlayerAttributes.Health = AttributeSetLocal->Health.GetCurrentValue();
	PlayerAttributes.MaxHealth = AttributeSetLocal->MaxHealth.GetCurrentValue();
	
	PlayerAttributes.Mana = AttributeSetLocal->Mana.GetCurrentValue();
	PlayerAttributes.MaxMana = AttributeSetLocal->MaxMana.GetCurrentValue();
	
	PlayerAttributes.Stamina = AttributeSetLocal->Stamina.GetCurrentValue();
	PlayerAttributes.MaxStamina = AttributeSetLocal->MaxStamina.GetCurrentValue();
	
	PlayerAttributes.AttackPower = AttributeSetLocal->AttackPower.GetCurrentValue();
	PlayerAttributes.DefensePower = AttributeSetLocal->DefensePower.GetCurrentValue();
	PlayerAttributes.MoveSpeed = AttributeSetLocal->MoveSpeed.GetCurrentValue();
	PlayerAttributes.Damage = AttributeSetLocal->Damage.GetCurrentValue();
	
	PlayerAttributes.ExperienceCur = AttributeSetLocal->ExperienceCur.GetCurrentValue();
	PlayerAttributes.ExperienceMax = AttributeSetLocal->ExperienceMax.GetCurrentValue();
	
	PlayerAttributes.Water = AttributeSetLocal->ExperienceCur.GetCurrentValue();
	PlayerAttributes.MaxWater = AttributeSetLocal->ExperienceMax.GetCurrentValue();
	
	PlayerAttributes.Food = AttributeSetLocal->ExperienceCur.GetCurrentValue();
	PlayerAttributes.MaxFood = AttributeSetLocal->ExperienceMax.GetCurrentValue();
	
	PlayerAttributes.Oxygen = AttributeSetLocal->ExperienceCur.GetCurrentValue();
	PlayerAttributes.MaxOxygen = AttributeSetLocal->ExperienceMax.GetCurrentValue();

	PlayerAttributes.Point = AttributeSetLocal->Point.GetCurrentValue();

}

void USGSCppV4_SaveGame::FSGSCpp_StorageData_Set(TMap<FName, FSGSCppV4_StorageData> TMapStorageDataL)
{
	TMapStorageData = TMapStorageDataL;
}

void USGSCppV4_SaveGame::FSGSCpp_SaveData_Get(FSGSCppV4_AttributeSetData& PlayerAttributesL,
	FVector& PlayerLocationForSpawnL, TMap<FName, FSGSCppV4_StorageData>& TMapStorageDataL)
{
	PlayerAttributesL = PlayerAttributes;
	PlayerLocationForSpawnL = PlayerLocationForSpawn;
	TMapStorageDataL = TMapStorageData;
}

void USGSCppV4_SaveGame::FSGSCpp_ActorsStorageData_Set(TArray<FSGSCppV4_StorageSaveData> StoragesDataL)
{
	StoragesData = StoragesDataL;
}

TArray<FSGSCppV4_StorageSaveData> USGSCppV4_SaveGame::FSGSCpp_ActorsStoragesData_Get()
{
	return StoragesData;
}

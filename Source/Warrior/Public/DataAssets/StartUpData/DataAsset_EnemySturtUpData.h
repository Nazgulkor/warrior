// Yusup Mezhiev All Rights Reserved

#pragma once

#include "CoreMinimal.h"
#include "DataAssets/StartUpData/DataAsset_SturtUpDataBase.h"
#include "DataAsset_EnemySturtUpData.generated.h"


class UWarriorEnemyGameplayAbility;
/**
 * 
 */
UCLASS()
class WARRIOR_API UDataAsset_EnemySturtUpData : public UDataAsset_SturtUpDataBase
{
	GENERATED_BODY()
public:
	virtual void GiveToAblitySystemComponent(UWarriorAbilitySystemComponent* InASCToGive, int32 ApplyLevel = 1) override;
private:
	UPROPERTY(EditDefaultsOnly, Category = "StartUpdata")
	TArray<TSubclassOf<UWarriorEnemyGameplayAbility>> EnemyCombatAbilities;
};

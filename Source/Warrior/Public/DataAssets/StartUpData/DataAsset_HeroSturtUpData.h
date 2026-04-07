// Yusup Mezhiev All Rights Reserved

#pragma once

#include "CoreMinimal.h"
#include "DataAssets/StartUpData/DataAsset_SturtUpDataBase.h"
#include "WarriorTypes/WarriorStructTypes.h"
#include "DataAsset_HeroSturtUpData.generated.h"


/**
 * 
 */
UCLASS()
class WARRIOR_API UDataAsset_HeroSturtUpData : public UDataAsset_SturtUpDataBase
{
	GENERATED_BODY()
public:
	virtual void GiveToAblitySystemComponent(UWarriorAbilitySystemComponent* InASCToGive, int32 ApplyLevel = 1) override;
private:
	UPROPERTY(EditDefaultsOnly, Category = "StartUpdata", meta = (TitleProperty = "InputTag"))
	TArray<FWarriorHeroAbilitySet> HeroStartUpAbilitySets;
};

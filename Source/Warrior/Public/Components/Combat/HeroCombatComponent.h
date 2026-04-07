// Yusup Mezhiev All Rights Reserved

#pragma once

#include "CoreMinimal.h"
#include "Components/Combat/PawnCombatComponent.h"
#include "HeroCombatComponent.generated.h"

class AWarriorHeroWeapon;
/**
 * 
 */
UCLASS()
class WARRIOR_API UHeroCombatComponent : public UPawnCombatComponent
{
	GENERATED_BODY()
public:
	UFUNCTION(BlueprintCallable, Category = "Hero|Combat")
	AWarriorHeroWeapon* GetHEroCarriedWeaponByTag(FGameplayTag WeaponTag) const;

	UFUNCTION(BlueprintCallable, Category = "Hero|Combat")
	AWarriorHeroWeapon* GetHeroCurrentEquipedWeapon() const;
	UFUNCTION(BlueprintCallable, Category = "Hero|Combat")
	float GetHeroCurrentEquipedWeaponDamageAtLevel(float InLevel) const;
	virtual void OnHitTargetActor(AActor* HitActor) override;
	virtual void OnWeaponPulledFromTargetActor(AActor* InteractedActor) override;
};

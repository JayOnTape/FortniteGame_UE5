// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "FortCharacterMovementComponent.generated.h"

UCLASS()
class FORTNITEGAME_API UFortCharacterMovementComponent : public UCharacterMovementComponent
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Movement: Walking", meta = (ClampMin = "0", UIMin = "0", UIMax = "1"))
	float BackwardsSpeedMultiplier = 0.75f;

	virtual float GetMaxSpeed() const override;

	UFUNCTION(BlueprintPure, Category = "Pawn|Components|CharacterMovement")
	float GetDirectionalSpeedMultiplier() const;
};

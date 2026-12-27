// Fill out your copyright notice in the Description page of Project Settings.

#include "FortCharacterMovementComponent.h"
#include "GameFramework/Character.h"

float UFortCharacterMovementComponent::GetMaxSpeed() const
{
	const float MaxSpeed = Super::GetMaxSpeed();

	if (MovementMode != MOVE_Walking && MovementMode != MOVE_NavWalking)
	{
		return MaxSpeed;
	}

	return MaxSpeed * GetDirectionalSpeedMultiplier();
}

float UFortCharacterMovementComponent::GetDirectionalSpeedMultiplier() const
{
	if (!CharacterOwner || FMath::IsNearlyEqual(BackwardsSpeedMultiplier, 1.f))
	{
		return 1.f;
	}

	FVector MoveDir = Acceleration.GetSafeNormal2D();
	if (MoveDir.IsNearlyZero())
	{
		MoveDir = Velocity.GetSafeNormal2D();
	}
	if (MoveDir.IsNearlyZero())
	{
		return 1.f;
	}

	const FVector Forward = CharacterOwner->GetActorForwardVector().GetSafeNormal2D();
	const float Backwardness = FMath::Clamp(-FVector::DotProduct(MoveDir, Forward), 0.f, 1.f);
	return FMath::Lerp(1.f, BackwardsSpeedMultiplier, Backwardness);
}

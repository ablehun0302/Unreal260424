// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "BaseAnimInstance.generated.h"

/**
 * 
 */
UCLASS()
class UNREAL260424_API UBaseAnimInstance : public UAnimInstance
{
	GENERATED_BODY()
public:
	virtual void NativeUpdateAnimation(float DeltaSeconds);
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Data");
	float Speed;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Data");
	float Direction;
};

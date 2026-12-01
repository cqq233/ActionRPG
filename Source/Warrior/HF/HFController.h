// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Controller.h"
#include "HFController.generated.h"

/**
 * 
 */
UCLASS(Blueprintable)
class WARRIOR_API AHFController : public AController
{
	GENERATED_BODY()
	
	AHFController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get());

public:
	virtual void Tick(float DeltaSeconds) override;
	
private:
	
	UPROPERTY()
	TObjectPtr<UStaticMeshComponent> MeshComponent;
	
};



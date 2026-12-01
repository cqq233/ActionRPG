// Fill out your copyright notice in the Description page of Project Settings.


#include "HFController.h"

AHFController::AHFController(const FObjectInitializer& ObjectInitializer)
{
	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
	SetRootComponent(MeshComponent);

	// 硬编码加载引擎自带的球体
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Engine/BasicShapes/Sphere.Sphere"));
	if (MeshAsset.Succeeded())
	{
		MeshComponent->SetStaticMesh(MeshAsset.Object);
		MeshComponent->SetRelativeScale3D(FVector(2.0f)); // 放大一点
	}

	SetActorHiddenInGame(false);
	
#if WITH_EDITOR
	bHiddenEd = false;
#endif

}

void AHFController::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
	
	
}

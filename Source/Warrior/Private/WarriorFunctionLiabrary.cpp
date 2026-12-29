// Fill out your copyright notice in the Description page of Project Settings.

#include "WarriorFunctionLiabrary.h"
#include "AbilitySystemBlueprintLibrary.h"
#include "AbilitySystem/WarriorAbilitySystemComponent.h"
#include "Interface/PawnCombatInterface.h"

UWarriorAbilitySystemComponent* UWarriorFunctionLiabrary::NativeGetWarriorASCFromActor(AActor* InActor)
{
	check(InActor);
	
	return Cast<UWarriorAbilitySystemComponent>(UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(InActor));
	
}

void UWarriorFunctionLiabrary::AddGameplayTagToActorIfNone(AActor* InActor, FGameplayTag TagToAdd)
{
	check(InActor);
	
	auto ASC = NativeGetWarriorASCFromActor(InActor);
	
	if (!ASC->HasMatchingGameplayTag(TagToAdd))
	{
		ASC->AddLooseGameplayTag(TagToAdd);
	}
}

void UWarriorFunctionLiabrary::RemoveGameplayTagToActorIfFound(AActor* InActor, FGameplayTag TagToRemove)
{
	check(InActor);
	
	auto ASC = NativeGetWarriorASCFromActor(InActor);
	
	if (ASC->HasMatchingGameplayTag(TagToRemove))
	{
		ASC->RemoveLooseGameplayTag(TagToRemove);
	}
}

bool UWarriorFunctionLiabrary::NativeDoesActorHaveTag(AActor* InActor, FGameplayTag TagToCheck)
{
	check(InActor);
	
	auto ASC = NativeGetWarriorASCFromActor(InActor);
	
	return ASC->HasMatchingGameplayTag(TagToCheck);
}

void UWarriorFunctionLiabrary::BP_DoesActorHaveTag(AActor* InActor, FGameplayTag TagToCheck,
	EWarriorConfirmType& OutConfirmType)
{
	check(InActor);
	
	OutConfirmType = NativeDoesActorHaveTag(InActor, TagToCheck) ? EWarriorConfirmType::Yes : EWarriorConfirmType::No;
	
	
}

UPawnCombatComponent* UWarriorFunctionLiabrary::NativeGetPawnCombatComponentFromActor(AActor* InActor)
{
	check(InActor)
	
	if (auto PawnCombatInterface =  Cast<IPawnCombatInterface>(InActor))
	{
		return PawnCombatInterface->GetPawnCombatCompon();
	}
	
	return nullptr;
	
}

UPawnCombatComponent* UWarriorFunctionLiabrary::BP_GetPawnCombatComponentFromActor(AActor* InActor,
	EWarriorValidType& OutVaildType)
{
	auto Component = NativeGetPawnCombatComponentFromActor(InActor);
	OutVaildType = Component ? EWarriorValidType::Valid : EWarriorValidType::Invalid;
	
	return Component;
}

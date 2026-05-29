// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SistemaCombateFacade.generated.h"

UCLASS()
class NAVESUSFX2026_API ASistemaCombateFacade : public AActor
{
	GENERATED_BODY()

public:

	ASistemaCombateFacade();

	void Disparar(
		AActor* Nave,
		FVector Direccion,
		FVector Offset,
		float FireRate,
		class USoundBase* FireSound
	);

	void ReiniciarDisparo();

private:

	bool bCanFire;

	FTimerHandle TimerHandle;
};
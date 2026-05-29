// Fill out your copyright notice in the Description page of Project Settings.

#include "NavesUSFX2026Projectile.h"
#include "SistemaCombateFacade.h"
#include "Kismet/GameplayStatics.h"
#include "TimerManager.h"

ASistemaCombateFacade::ASistemaCombateFacade()
{
	PrimaryActorTick.bCanEverTick = false;

	bCanFire = true;
}

void ASistemaCombateFacade::Disparar(
	AActor* Nave,
	FVector Direccion,
	FVector Offset,
	float FireRate,
	USoundBase* FireSound)
{
	if (!bCanFire) return;

	if (Direccion.SizeSquared() <= 0.f) return;

	FRotator FireRotation =
		Direccion.Rotation();

	FVector SpawnLocation =
		Nave->GetActorLocation()
		+ FireRotation.RotateVector(Offset);

	GetWorld()->SpawnActor<ANavesUSFX2026Projectile>(
		SpawnLocation,
		FireRotation
	);

	if (FireSound)
	{
		UGameplayStatics::PlaySoundAtLocation(
			this,
			FireSound,
			Nave->GetActorLocation()
		);
	}

	bCanFire = false;

	GetWorldTimerManager().SetTimer(
		TimerHandle,
		this,
		&ASistemaCombateFacade::ReiniciarDisparo,
		FireRate
	);
}

void ASistemaCombateFacade::ReiniciarDisparo()
{
	bCanFire = true;
}
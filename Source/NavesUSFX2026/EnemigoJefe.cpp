// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoJefe.h"


AEnemigoJefe::AEnemigoJefe()
{
	Velocidad = 120.f;

	Tiempo = 0.f;

	SetActorScale3D(FVector(3.f));
}

void AEnemigoJefe::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	Tiempo += DeltaTime;
}

void AEnemigoJefe::Mover(float DeltaTime)
{
	float Radio = 250.f;

	FVector NuevaPosicion = PosicionInicial;

	NuevaPosicion.X += FMath::Cos(Tiempo) * Radio;

	NuevaPosicion.Y += FMath::Sin(Tiempo) * Radio;

	SetActorLocation(NuevaPosicion);
}
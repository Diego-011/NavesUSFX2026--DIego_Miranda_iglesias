// Fill out your copyright notice in the Description page of Project Settings.


#include "FabricaEste.h"
#include "EnemigoBasico.h"
#include "EnemigoNaveRapida.h"
#include "EnemigoJefe.h"

void AFabricaEste::CrearOleada(
	UWorld* World,
	FVector PosicionInicial)
{
	if (!World) return;

	for (int i = 0; i < 3; i++)
	{
		FVector Pos = PosicionInicial;

		Pos.Y += i * 200.f;

		World->SpawnActor<AEnemigoBasico>(
			AEnemigoBasico::StaticClass(),
			Pos,
			FRotator::ZeroRotator
		);
	}

	for (int i = 0; i < 3; i++)
	{
		FVector Pos = PosicionInicial;

		Pos.Y -= i * 200.f;

		World->SpawnActor<AEnemigoNaveRapida>(
			AEnemigoNaveRapida::StaticClass(),
			Pos,
			FRotator::ZeroRotator
		);
	}

	FVector PosJefe = PosicionInicial;

	PosJefe.X += 400.f;

	World->SpawnActor<AEnemigoJefe>(
		AEnemigoJefe::StaticClass(),
		PosJefe,
		FRotator::ZeroRotator
	);
}
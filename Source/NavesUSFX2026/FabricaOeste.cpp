// Fill out your copyright notice in the Description page of Project Settings.

#include "EnemigoJefe.h"
#include "EnemigoNaveRapida.h"
#include "FabricaOeste.h"

void AFabricaOeste::CrearOleada(
	UWorld* World,
	FVector PosicionInicial)
{

	for (int i = 0; i < 2; i++)
	{
		FVector Pos = PosicionInicial;

		Pos.Y += (i + 1) * 500.f;

		World->SpawnActor<AEnemigoJefe>(
			AEnemigoJefe::StaticClass(),
			Pos,
			FRotator::ZeroRotator
		);
	}
}

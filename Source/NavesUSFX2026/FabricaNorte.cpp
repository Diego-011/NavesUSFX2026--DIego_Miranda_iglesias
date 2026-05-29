// Fill out your copyright notice in the Description page of Project Settings.


#include "FabricaNorte.h"
#include "EnemigoNaveRapida.h"

void AFabricaNorte::CrearOleada(
	UWorld* World,
	FVector PosicionInicial)
{
	for (int i = 0; i < 5; i++)
	{
		FVector Pos = PosicionInicial;

		Pos.Y += i * 200.f;

		World->SpawnActor<AEnemigoNaveRapida>(
			AEnemigoNaveRapida::StaticClass(),
			Pos,
			FRotator::ZeroRotator
		);
	}
}

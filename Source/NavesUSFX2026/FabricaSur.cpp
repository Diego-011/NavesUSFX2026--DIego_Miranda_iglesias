// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoBasico.h"
#include "FabricaSur.h"

void AFabricaSur::CrearOleada(
	UWorld* World,
	FVector PosicionInicial)
{
	for (int i = 0; i < 8; i++)
	{
		FVector Pos = PosicionInicial;

		Pos.Y += i * 150.f;

		World->SpawnActor<AEnemigoBasico>(
			AEnemigoBasico::StaticClass(),
			Pos,
			FRotator::ZeroRotator
		);
	}
}


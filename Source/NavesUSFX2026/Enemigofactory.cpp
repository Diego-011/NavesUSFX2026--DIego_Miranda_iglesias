// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigofactory.h"
#include "EnemigoBasico.h"
#include "EnemigoNaveRapida.h"
#include "EnemigoJefe.h"

AEnemigo* AEnemigofactory::CrearEnemigoBasico(
	UWorld* World,
	FVector Posicion)
{
	return World->SpawnActor<AEnemigoBasico>(
		AEnemigoBasico::StaticClass(),
		Posicion,
		FRotator::ZeroRotator);
}

AEnemigo* AEnemigofactory::CrearEnemigoRapido(
	UWorld* World,
	FVector Posicion)
{
	return World->SpawnActor<AEnemigoNaveRapida>(
		AEnemigoNaveRapida::StaticClass(),
		Posicion,
		FRotator::ZeroRotator);
}

AEnemigo* AEnemigofactory::CrearEnemigoJefe(
	UWorld* World,
	FVector Posicion)
{
	return World->SpawnActor<AEnemigoJefe>(
		AEnemigoJefe::StaticClass(),
		Posicion,
		FRotator::ZeroRotator);
}


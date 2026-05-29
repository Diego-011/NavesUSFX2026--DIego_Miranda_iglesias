// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "GameFramework/Actor.h"
#include "Enemigofactory.generated.h"

UCLASS()
class NAVESUSFX2026_API AEnemigofactory : public AActor
{
	GENERATED_BODY()

public:

	AEnemigo* CrearEnemigoBasico(UWorld* World, FVector Posicion);

	AEnemigo* CrearEnemigoRapido(UWorld* World, FVector Posicion);

	AEnemigo* CrearEnemigoJefe(UWorld* World, FVector Posicion);

};

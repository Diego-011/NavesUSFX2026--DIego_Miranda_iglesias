// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoJefe.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AEnemigoJefe : public AEnemigo
{
	GENERATED_BODY()

public:
	AEnemigoJefe();
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	virtual void Mover(float DeltaTime) override;

private:
	float Tiempo;
};

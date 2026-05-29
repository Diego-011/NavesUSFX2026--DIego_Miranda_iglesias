// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "fabricaOleada.h"
#include "FabricaNorte.generated.h"

UCLASS()
class NAVESUSFX2026_API AFabricaNorte : public AActor, public IfabricaOleada
{
	GENERATED_BODY()
	
public:
	virtual void CrearOleada(
		UWorld* World,
		FVector PosicionInicial
	) override;

};

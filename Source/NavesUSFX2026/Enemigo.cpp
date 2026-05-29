// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"

// Sets default values
AEnemigo::AEnemigo()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaEnemigoNave(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_QuadPyramid.Shape_QuadPyramid'"));
	// Create the mesh component
	mallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
	RootComponent = mallaEnemigo;
	mallaEnemigo->SetCollisionProfileName(UCollisionProfile::PhysicsActor_ProfileName);
	//	RootComponent = EsqueletoNave.Object;
	mallaEnemigo->SetStaticMesh(MallaEnemigoNave.Object);
}

// Called when the game starts or when spawned
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();
	PosicionInicial = GetActorLocation();

}

// Called every frame
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	Tiempo += DeltaTime;

	Mover(DeltaTime);

}

void AEnemigo::Mover(float DeltaTime)
{
	float Radio = 100.f;

	FVector NuevaPosicion = PosicionInicial;

	NuevaPosicion.X += FMath::Cos(Tiempo * Velocidad) * Radio;	

	NuevaPosicion.Y += FMath::Sin(Tiempo * Velocidad) * Radio;

	SetActorLocation(NuevaPosicion);
}

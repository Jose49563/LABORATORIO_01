// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo.h"

// Sets default values
AEnemigo::AEnemigo()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
    // Crear la malla y adjuntarla a la raíz
    MallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
    RootComponent = MallaEnemigo;

    // ASIGNAR CUBO POR DEFECTO (C++ PURO)
    static ConstructorHelpers::FObjectFinder<UStaticMesh> CuboAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cone.Shape_Cone'"));
    if (CuboAsset.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(CuboAsset.Object);
    }

    // Inicializar valores de movimiento
    Velocidad = 200.0f;
    MargenError = 50.0f;

}

// Called when the game starts or when spawned
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();
    CalcularNuevoDestino(); // Empezamos buscando un punto
}

// Called every frame
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    FVector UbicacionActual = GetActorLocation();

    // 1. Calcular dirección hacia el destino
    FVector Direccion = (DestinoAleatorio - UbicacionActual).GetSafeNormal();

    // 2. Moverse hacia allá
    SetActorLocation(UbicacionActual + (Direccion * Velocidad * DeltaTime));

    // 3. ¿Ya llegamos al punto? (Si la distancia es corta, calculamos otro)
    if (FVector::Dist(UbicacionActual, DestinoAleatorio) < MargenError)
    {
        CalcularNuevoDestino();
    }
}
void AEnemigo::CalcularNuevoDestino()
{
    // Define un rango basado en el tamaño de tu escenario
    float RandX = FMath::RandRange(-1500.0f, 1500.0f);
    float RandY = FMath::RandRange(-1500.0f, 1500.0f);

    // Mantenemos la Z constante para que no flote o se hunda
    DestinoAleatorio = FVector(RandX, RandY, GetActorLocation().Z);
}

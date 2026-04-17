// Copyright Epic Games, Inc. All Rights Reserved.

#include "proyectosis457GameMode.h"
#include "Enemigo.h"
#include "proyectosis457Pawn.h"

Aproyectosis457GameMode::Aproyectosis457GameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = Aproyectosis457Pawn::StaticClass();
}

void Aproyectosis457GameMode::BeginPlay()
{
    Super::BeginPlay();

    UWorld* const World = GetWorld();
    if (World)
    {
        // Generamos 3 enemigos en diferentes posiciones
        for (int i = 0; i < 3; i++)
        {
            FVector Ubicacion(500.0f, i * 400.0f, 150.0f);
            FRotator Rotacion(0.0f, 0.0f, 0.0f);

            // Esta es la línea que "coloca" el objeto en la escena
            World->SpawnActor<AEnemigo>(AEnemigo::StaticClass(), Ubicacion, Rotacion);
        }
    }
}
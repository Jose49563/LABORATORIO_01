// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemigo.generated.h"

UCLASS()
class PROYECTOSIS457_API AEnemigo : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AEnemigo();

	// Función para elegir un nuevo destino al azar
	void CalcularNuevoDestino();
	FVector DestinoAleatorio;
	float MargenError; // Para saber cuando ya llegó al punto
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Componente de malla para que el enemigo sea visible
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* MallaEnemigo;

	// Variables de movimiento
	float Velocidad;
	
};

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemigo.generated.h"


UCLASS()
class NAVESLAB01USFX_API AEnemigo : public AActor
{
	GENERATED_BODY()

public:
	AEnemigo();

	UStaticMeshComponent* MallaEnemigo;

protected:
	//atributios Encapsuilados
		float VelocidadMovimiento = 200.0f;

public:
	// set y get del atributo ENcpsulado
	float GetVelocidadMovimiento() const { 
		return VelocidadMovimiento;
	}


	void SetVelocidadMovimiento(float NuevaVelocidad) {
		VelocidadMovimiento = NuevaVelocidad; 
	}

	FVector WorldLimitesMin = FVector(-1000, -1000, 0);
	FVector WorldLimitesMax = FVector(1000, 1000, 0);
	TArray<FVector> PuntosRuta;
	int32 IndicePuntoRutaActual = 0;
	FVector PosicionInicial;
	float Tolerancia = 50.0f;
	float TiempoAcumulado = 0.0f;
	bool bMovimientoAutonomo = false;
	FVector PosicionDestinoGameMode;

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
	void Mover(float DeltaTime);

	// POLIMORFI
	virtual void CargarRuta();
};
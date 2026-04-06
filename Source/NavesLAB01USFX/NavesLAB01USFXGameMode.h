// --- NavesLAB01USFXGameMode.h ---
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NavesLAB01USFXGameMode.generated.h"

class AEnemigo;
class APawn;

UCLASS(MinimalAPI)
class ANavesLAB01USFXGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ANavesLAB01USFXGameMode();
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	TArray<AEnemigo*> AEnemigos;

	// CONTENEDOR MAESTRO DEL EXAMEN
	TArray<AActor*> ContenedorObjetosJuego;

	FTimerHandle TimerFormacion;
	APawn* PlayerPawn;
	float IntervaloFormacion = 5.0f;
	float EspaciadoVertical = 100.0f;
};
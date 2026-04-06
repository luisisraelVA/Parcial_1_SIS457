#include "MuroMovil.h"

void AMuroMovil::ActivarTrampa() { 
	bMoviendose = true; 
}

void AMuroMovil::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	if (bMoviendose) {
		FVector NuevaPos = GetActorLocation();
		NuevaPos.Y += FMath::Sin(GetGameTimeSinceCreation() * 3.0f) * 10.0f;
		SetActorLocation(NuevaPos);
	}
}
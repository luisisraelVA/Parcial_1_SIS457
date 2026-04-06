#include "MuroDivisor.h"

void AMuroDivisor::ActivarTrampa() {
	UWorld* World = GetWorld();
	if (World) {
		FVector PosClon = GetActorLocation() + FVector(200.0f, 0.0f, 0.0f);
		World->SpawnActor<AMuroBase>(AMuroBase::StaticClass(), PosClon, FRotator::ZeroRotator);
	}
}
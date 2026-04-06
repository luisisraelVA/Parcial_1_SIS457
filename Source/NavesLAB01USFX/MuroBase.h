#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MuroBase.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroBase : public AActor
{
	GENERATED_BODY()
public:
	AMuroBase();
protected:
	virtual void BeginPlay() override;
	// Encapsulamiento
		UStaticMeshComponent* MallaMuro;
public:
	virtual void Tick(float DeltaTime) override;
	// Polimorfismo
	virtual void ActivarTrampa();
};
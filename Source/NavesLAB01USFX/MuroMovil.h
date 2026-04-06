#pragma once
#include "CoreMinimal.h"
#include "MuroBase.h"
#include "MuroMovil.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroMovil : public AMuroBase
{
	GENERATED_BODY()
public:
	virtual void Tick(float DeltaTime) override;
	virtual void ActivarTrampa() override;
private:
	bool bMoviendose = false;
};
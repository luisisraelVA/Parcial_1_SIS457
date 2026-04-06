#pragma once
#include "CoreMinimal.h"
#include "MuroBase.h"
#include "MuroFantasma.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroFantasma : public AMuroBase
{
	GENERATED_BODY()
public:
	virtual void ActivarTrampa() override;
private:
	FTimerHandle Temporizador;
	void AlternarVisibilidad();
	bool bOculto = false;
};
#pragma once
#include "CoreMinimal.h"
#include "MuroBase.h"
#include "MuroDivisor.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroDivisor : public AMuroBase
{
	GENERATED_BODY()
public:
	virtual void ActivarTrampa() override;
};
#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoAcuatico.generated.h"

UCLASS()
class NAVESLAB01USFX_API AEnemigoAcuatico : public AEnemigo
{
	GENERATED_BODY()
protected:
	virtual void BeginPlay() override;
public:
	virtual void CargarRuta() override;
};
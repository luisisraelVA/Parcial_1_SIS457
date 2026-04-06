#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoTerrestre.generated.h"

UCLASS()
class NAVESLAB01USFX_API AEnemigoTerrestre : public AEnemigo
{
	GENERATED_BODY()
protected:
	virtual void BeginPlay() override;
public:
	virtual void CargarRuta() override;
};
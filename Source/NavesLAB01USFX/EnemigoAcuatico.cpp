#include "EnemigoAcuatico.h"

void AEnemigoAcuatico::BeginPlay()
{
	Super::BeginPlay();
	CargarRuta();
	bMovimientoAutonomo = true;
}

void AEnemigoAcuatico::CargarRuta()
{
    PosicionInicial = GetActorLocation();
    PuntosRuta.Empty();

    float Radio = 600.0f;
    int32 NumPuntos = 12; //círculo 12 vertcies

    for (int32 i = 0; i < NumPuntos; i++)
    {
        float Angulo = (PI * 2.0f / NumPuntos) * i;
        float NuevoX = PosicionInicial.X + (FMath::Cos(Angulo) * Radio);
        float NuevoY = PosicionInicial.Y + (FMath::Sin(Angulo) * Radio);

        PuntosRuta.Add(FVector(NuevoX, NuevoY, PosicionInicial.Z));
    }

    IndicePuntoRutaActual = 1;
}
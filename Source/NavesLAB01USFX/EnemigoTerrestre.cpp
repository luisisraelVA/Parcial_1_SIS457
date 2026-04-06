
#include "EnemigoTerrestre.h"

void AEnemigoTerrestre::BeginPlay()
{
	Super::BeginPlay();
	CargarRuta();
	bMovimientoAutonomo = true;
}

void AEnemigoTerrestre::CargarRuta()
{
    PosicionInicial = GetActorLocation();
    PuntosRuta.Empty();

    float Distancia = 1000.0f;
    PuntosRuta.Add(PosicionInicial); // Centro
    PuntosRuta.Add(FVector(PosicionInicial.X, PosicionInicial.Y + Distancia, PosicionInicial.Z)); // Derecha
    PuntosRuta.Add(PosicionInicial); // Centro
    PuntosRuta.Add(FVector(PosicionInicial.X, PosicionInicial.Y - Distancia, PosicionInicial.Z)); // Izquierda

    IndicePuntoRutaActual = 1;
}
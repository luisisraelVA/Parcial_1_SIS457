#include "EnemigoAereo.h"

void AEnemigoAereo::BeginPlay()
{
	Super::BeginPlay();
	CargarRuta();
	bMovimientoAutonomo = true; 

}

void AEnemigoAereo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}


void AEnemigoAereo::CargarRuta()
{
    PosicionInicial = GetActorLocation();
    PuntosRuta.Empty();

    float Distancia = 1000.0f;
    PuntosRuta.Add(PosicionInicial); 
    PuntosRuta.Add(FVector(PosicionInicial.X + Distancia, PosicionInicial.Y, PosicionInicial.Z)); 
    PuntosRuta.Add(PosicionInicial); 
    PuntosRuta.Add(FVector(PosicionInicial.X - Distancia, PosicionInicial.Y, PosicionInicial.Z)); 

    IndicePuntoRutaActual = 1;
}

#include "NavesLAB01USFXGameMode.h"
#include "NavesLAB01USFXPawn.h"
#include "Enemigo.h"
#include "EnemigoAereo.h"
#include "EnemigoAcuatico.h"
#include "EnemigoTerrestre.h"
#include "MuroBase.h"
#include "MuroMovil.h"
#include "MuroFantasma.h"
#include "MuroDivisor.h"
#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"

ANavesLAB01USFXGameMode::ANavesLAB01USFXGameMode()
{
    DefaultPawnClass = ANavesLAB01USFXPawn::StaticClass();
}

void ANavesLAB01USFXGameMode::BeginPlay()
{
    Super::BeginPlay();

    UWorld* World = GetWorld();
    if (!World) return;

    FActorSpawnParameters Reglas;
    Reglas.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

    // ====================================================================
    // 1. INSTANCIAR NAVES (Cumpliendo: "Objetos de la clase padre e hijas")
    // ====================================================================

    // LA NAVE PADRE (Faltaba esto para cumplir la rúbrica al 100%)

    AEnemigo* NavePadre = World->SpawnActor<AEnemigo>(FVector(-200, 400, 150), FRotator::ZeroRotator, Reglas);
    if (NavePadre) { 
        NavePadre->bMovimientoAutonomo = true; 
        ContenedorObjetosJuego.Add(NavePadre); 
    }

    // LAS NAVES HIJAS
    AEnemigoAereo* Nave1 = World->SpawnActor<AEnemigoAereo>(FVector(-200, 200, 400), FRotator::ZeroRotator, Reglas);
    AEnemigoAcuatico* Nave2 = World->SpawnActor<AEnemigoAcuatico>(FVector(-200, 0, 150), FRotator::ZeroRotator, Reglas);
    AEnemigoTerrestre* Nave3 = World->SpawnActor<AEnemigoTerrestre>(FVector(-200, -200, 150), FRotator::ZeroRotator, Reglas);

    if (Nave1) { 
        Nave1->bMovimientoAutonomo = true; 
        ContenedorObjetosJuego.Add(Nave1); 
    }

    if (Nave2) { 
        Nave2->bMovimientoAutonomo = true;
        ContenedorObjetosJuego.Add(Nave2); 
    }
    if (Nave3) { 
        Nave3->bMovimientoAutonomo = true; 
        ContenedorObjetosJuego.Add(Nave3); 
    }

    // ====================================================================
    // 2. CONSTRUIR MAPA FIJO TIPO LABERINTO
    // ====================================================================

    float Separacion = 200.0f;

    for (int x = -4; x <= 4; x++)
    {
        for (int y = -4; y <= 4; y++)
        {
            // Borde perimetral
            if (x == -4 || x == 4 || y == -4 || y == 4)
            {
                FVector PosMuro(x * Separacion, y * Separacion, 150);
                AMuroBase* MuroBorde = World->SpawnActor<AMuroBase>(PosMuro, FRotator::ZeroRotator, Reglas);
                if (MuroBorde) ContenedorObjetosJuego.Add(MuroBorde);
            }
            // 4 pilares centrales
            else if ((x == -2 && y == -2) || (x == 2 && y == 2) || (x == -2 && y == 2) || (x == 2 && y == -2))
            {
                FVector PosPilar(x * Separacion, y * Separacion, 150);
                AMuroBase* Pilar = World->SpawnActor<AMuroBase>(PosPilar, FRotator::ZeroRotator, Reglas);
                if (Pilar) ContenedorObjetosJuego.Add(Pilar);
            }
        }
    }

    // ====================================================================
    // 3. INSTANCIAR LOS 3 MUROS ESPECIALES OBLIGATORIOS
    // ====================================================================

    AMuroMovil* M2 = World->SpawnActor<AMuroMovil>(FVector(400, 0, 150), FRotator::ZeroRotator, Reglas);
    AMuroFantasma* M3 = World->SpawnActor<AMuroFantasma>(FVector(0, 400, 150), FRotator::ZeroRotator, Reglas);
    AMuroDivisor* M4 = World->SpawnActor<AMuroDivisor>(FVector(0, -400, 150), FRotator::ZeroRotator, Reglas);
    AMuroBase* M1 = World->SpawnActor<AMuroBase>(FVector(400, 400, 150), FRotator::ZeroRotator, Reglas);

    if (M2) ContenedorObjetosJuego.Add(M2);
    if (M3) ContenedorObjetosJuego.Add(M3);
    if (M4) ContenedorObjetosJuego.Add(M4);
    if (M1) ContenedorObjetosJuego.Add(M1);

    // ====================================================================
    // 4. POLIMORFISMO Y CONTENEDOR TARRAY
    // ====================================================================
    for (AActor* Objeto : ContenedorObjetosJuego)
    {
        if (AMuroBase* EsMuro = Cast<AMuroBase>(Objeto))
        {
            EsMuro->ActivarTrampa();
        }
    }

    PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0);
}

void ANavesLAB01USFXGameMode::Tick(float DeltaTime) { 
    Super::Tick(DeltaTime); 
}

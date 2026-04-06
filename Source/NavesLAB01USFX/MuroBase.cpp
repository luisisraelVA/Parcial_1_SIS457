#include "MuroBase.h"
AMuroBase::AMuroBase()
{
    PrimaryActorTick.bCanEverTick = true;

    //malla
    MallaMuro = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaMuro"));
    RootComponent = MallaMuro;
    //cubo como muro
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));

    if (MallaAsset.Succeeded()) {
        MallaMuro->SetStaticMesh(MallaAsset.Object);
        MallaMuro->SetRelativeScale3D(FVector(1.5f, 1.5f, 2.0f));
    }
}

void AMuroBase::BeginPlay() { 
    Super::BeginPlay(); 


}

void AMuroBase::Tick(float DeltaTime) { 

    Super::Tick(DeltaTime); 

}
void AMuroBase::ActivarTrampa() {

}
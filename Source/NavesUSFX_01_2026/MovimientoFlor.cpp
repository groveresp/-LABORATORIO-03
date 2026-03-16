#include "MovimientoFlor.h"
#include "Math/UnrealMathUtility.h"

AMovimientoFlor::AMovimientoFlor()
{
    PrimaryActorTick.bCanEverTick = true;


    Tiempo = 0.0f;
    Velocidad = FMath::RandRange(2.0f, 6.0f);
    Radio = FMath::RandRange(100.0f, 300.0f);
    Petalos = 4;
}

void AMovimientoFlor::BeginPlay()
{
    Super::BeginPlay();


    PosicionInicial = GetActorLocation();
}

void AMovimientoFlor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);


    Tiempo += DeltaTime * Velocidad;


    float r = Radio * FMath::Cos(Petalos * Tiempo);
    float x = r * FMath::Cos(Tiempo);
    float y = r * FMath::Sin(Tiempo);

    FVector NuevaPos = PosicionInicial + FVector(x, y, 0.0f);

    SetActorLocation(NuevaPos);
}



#include "Enemigos2.h"
#include "MovimientoFlor.h"
#include "MiPawnSimple.h"
#include "Kismet/GameplayStatics.h"

AEnemigos2::AEnemigos2()
{
    PrimaryActorTick.bCanEverTick = true;
}

void AEnemigos2::BeginPlay()
{
    Super::BeginPlay();
    CrearEnemigos();
}

void AEnemigos2::CrearEnemigos()
{
    FVector Base = GetActorLocation();

    for (int i = 0; i < CantidadEnemigos; i++)
    {
        FVector Pos = Base + FVector(i * 200, 0, 0);

        AMovimientoFlor* Nuevo = GetWorld()->SpawnActor<AMovimientoFlor>(
            Pos,
            FRotator::ZeroRotator
        );

        if (Nuevo)
        {
            ListaEnemigos.Add(Nuevo);
        }
    }
}

void AEnemigos2::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    Tiempo += DeltaTime;

    if (Tiempo >= 5 && !EnFormacion)
    {
        FormacionFrentePawn();
        EnFormacion = true;
    }

    if (Tiempo >= 10)
    {
        VolverMovimientoFlor();
        Tiempo = 0;
        EnFormacion = false;
    }
}

void AEnemigos2::FormacionFrentePawn()
{
    AMiPawnSimple* Pawn = Cast<AMiPawnSimple>(
        UGameplayStatics::GetActorOfClass(GetWorld(), AMiPawnSimple::StaticClass())
    );

    if (!Pawn) return;

    FVector Frente = Pawn->GetActorLocation() + Pawn->GetActorForwardVector() * 600;

    for (int i = 0; i < ListaEnemigos.Num(); i++)
    {
        FVector Pos = Frente + Pawn->GetActorRightVector() * i * 150;

        ListaEnemigos[i]->SetActorLocation(Pos);

        ListaEnemigos[i]->SetActorTickEnabled(false);
    }
}

void AEnemigos2::VolverMovimientoFlor()
{
    for (int i = 0; i < ListaEnemigos.Num(); i++)
    {

        ListaEnemigos[i]->SetActorTickEnabled(true);
    }
}


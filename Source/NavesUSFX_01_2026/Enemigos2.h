#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemigo.h"
#include "MovimientoFlor.h"
#include "MiPawnSimple.h"
#include "Enemigos2.generated.h"

UCLASS()
class NAVESUSFX_01_2026_API AEnemigos2 : public AEnemigo
{
    GENERATED_BODY()

public:
    AEnemigos2();

protected:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

private:

    UPROPERTY()
    TArray<AMovimientoFlor*> ListaEnemigos;

    int CantidadEnemigos = 20;

    float Tiempo = 0.0f;
    bool EnFormacion = false;

    void CrearEnemigos();
    void FormacionFrentePawn();
    void VolverMovimientoFlor();
};


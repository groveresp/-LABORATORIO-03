#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "MovimientoFlor.generated.h"

UCLASS()
class NAVESUSFX_01_2026_API AMovimientoFlor : public AEnemigo
{
    GENERATED_BODY()

public:
    AMovimientoFlor();

protected:
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

private:
    FVector PosicionInicial;

    float Tiempo;
    float Velocidad;
    float Radio;
    int Petalos;
};

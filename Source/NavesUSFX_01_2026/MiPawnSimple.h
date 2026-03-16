#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "MiPawnSimple.generated.h"

UCLASS()
class NAVESUSFX_01_2026_API AMiPawnSimple : public APawn
{
    GENERATED_BODY()

public:
    AMiPawnSimple();

protected:
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* MeshComp;
};

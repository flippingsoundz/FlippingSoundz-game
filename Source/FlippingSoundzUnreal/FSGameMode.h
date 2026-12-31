#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "FSGameMode.generated.h"

UCLASS()
class FLIPPINGSOUNDZUNREAL_API AFSGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    AFSGameMode();
    virtual void BeginPlay() override;
};

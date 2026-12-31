#include "FSGameMode.h"
#include "FSPlayerCharacter.h"
#include "FSStreetTestEnvironment.h"
#include "Engine/World.h"

AFSGameMode::AFSGameMode()
{
    DefaultPawnClass = AFSPlayerCharacter::StaticClass();
}

void AFSGameMode::BeginPlay()
{
    Super::BeginPlay();

    if (UWorld* World = GetWorld())
    {
        World->SpawnActor<AFSStreetTestEnvironment>(
            AFSStreetTestEnvironment::StaticClass(),
            FVector::ZeroVector,
            FRotator::ZeroRotator);
    }
}

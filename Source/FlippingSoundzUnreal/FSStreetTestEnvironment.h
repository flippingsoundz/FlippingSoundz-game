#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FSStreetTestEnvironment.generated.h"

class USceneComponent;
class UStaticMeshComponent;

UCLASS()
class FLIPPINGSOUNDZUNREAL_API AFSStreetTestEnvironment : public AActor
{
    GENERATED_BODY()

public:
    AFSStreetTestEnvironment();

private:
    UPROPERTY()
    TObjectPtr<USceneComponent> SceneRoot;

    UPROPERTY()
    TArray<TObjectPtr<UStaticMeshComponent>> StreetPieces;

    UStaticMeshComponent* AddBlock(const TCHAR* Name, const FVector& Location, const FVector& Scale);
};

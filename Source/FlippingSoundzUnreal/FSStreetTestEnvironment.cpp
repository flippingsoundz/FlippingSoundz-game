#include "FSStreetTestEnvironment.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"

AFSStreetTestEnvironment::AFSStreetTestEnvironment()
{
    PrimaryActorTick.bCanEverTick = false;

    SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
    SetRootComponent(SceneRoot);

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (!CubeMesh.Succeeded())
    {
        return;
    }

    // Simple collision-ready street blockout. Unreal's basic cube is 100 cm wide.
    AddBlock(TEXT("Ground"), FVector(0.f, 0.f, -25.f), FVector(18.f, 20.f, 0.5f));
    AddBlock(TEXT("Road"), FVector(0.f, 0.f, -5.f), FVector(18.f, 6.f, 0.12f));
    AddBlock(TEXT("LeftPavement"), FVector(0.f, -720.f, 0.f), FVector(18.f, 1.2f, 0.18f));
    AddBlock(TEXT("RightPavement"), FVector(0.f, 720.f, 0.f), FVector(18.f, 1.2f, 0.18f));

    const float Positions[] = { -1300.f, -700.f, 0.f, 700.f, 1300.f };
    for (int32 Index = 0; Index < UE_ARRAY_COUNT(Positions); ++Index)
    {
        const float Height = 350.f + (Index % 3) * 100.f;
        AddBlock(*FString::Printf(TEXT("LeftBuilding_%d"), Index),
            FVector(Positions[Index], -1050.f, Height),
            FVector(2.8f, 3.2f, Height / 50.f));
        AddBlock(*FString::Printf(TEXT("RightBuilding_%d"), Index),
            FVector(Positions[Index], 1050.f, Height + 80.f),
            FVector(2.8f, 3.2f, (Height + 80.f) / 50.f));
    }

    // A larger venue at the end of the street acts as the first landmark.
    AddBlock(TEXT("ClubVenue"), FVector(1650.f, 0.f, 320.f), FVector(4.5f, 5.5f, 3.2f));
    AddBlock(TEXT("ClubEntrance"), FVector(1650.f, 0.f, 95.f), FVector(1.6f, 0.25f, 0.95f));

    for (UStaticMeshComponent* Piece : StreetPieces)
    {
        Piece->SetStaticMesh(CubeMesh.Object);
        Piece->SetCollisionProfileName(TEXT("BlockAll"));
        Piece->SetMobility(EComponentMobility::Static);
        Piece->SetCastShadow(true);
    }
}

UStaticMeshComponent* AFSStreetTestEnvironment::AddBlock(
    const TCHAR* Name, const FVector& Location, const FVector& Scale)
{
    UStaticMeshComponent* Piece = CreateDefaultSubobject<UStaticMeshComponent>(FName(Name));
    Piece->SetupAttachment(SceneRoot);
    Piece->SetRelativeLocation(Location);
    Piece->SetRelativeScale3D(Scale);
    StreetPieces.Add(Piece);
    return Piece;
}

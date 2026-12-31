#include "FSGameMode.h"
#include "FSPlayerCharacter.h"

AFSGameMode::AFSGameMode()
{
    DefaultPawnClass = AFSPlayerCharacter::StaticClass();
}

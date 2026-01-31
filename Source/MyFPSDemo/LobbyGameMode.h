// Teng Yuqi

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "LobbyGameMode.generated.h"

/**
 * 
 */
UCLASS()
class MYFPSDEMO_API ALobbyGameMode : public AGameModeBase
{
	GENERATED_BODY()

	void PostLogin(APlayerController* NewPlayer);
};


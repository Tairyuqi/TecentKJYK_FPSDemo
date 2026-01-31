// Teng Yuqi

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "BattleGameMode.generated.h"

/**
 * 
 */
UCLASS()
class MYFPSDEMO_API ABattleGameMode : public AGameModeBase
{
	GENERATED_BODY()

	void HandleStartingNewPlayer_Implementation(APlayerController* NewPlayer);
	void BeginPlay();
	void AssignTeamsToAllPlayers();
};
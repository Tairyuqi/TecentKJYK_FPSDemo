// Teng Yuqi


#include "BattleGameMode.h"
#include "FPSPlayerState.h"
#include "GameFramework/GameStateBase.h"

void ABattleGameMode::HandleStartingNewPlayer_Implementation(APlayerController* NewPlayer)
{
	Super::HandleStartingNewPlayer_Implementation(NewPlayer);

	AFPSPlayerState* PS = NewPlayer->GetPlayerState<AFPSPlayerState>();
	if (PS)
	{
		//根据当前第几个进入游戏进行分队
		int32 PlayerCount = GameState->PlayerArray.Num();
		PS->Team = (PlayerCount % 2 == 0) ? ETEAMID::Red : ETEAMID::Blue;
		
		UE_LOG(LogTemp, Log, TEXT("Player %s assigned to %s"), 
			*PS->GetPlayerName(), 
			PS->Team == ETEAMID::Red ? TEXT("Red") : TEXT("Blue"));
	}
}

void ABattleGameMode::BeginPlay()
{
    Super::BeginPlay();

    // 延迟一小会儿执行，确保所有从 Seamless Travel 过来的玩家都到齐了
    FTimerHandle TempHandle;
    GetWorldTimerManager().SetTimer(TempHandle, this, &ABattleGameMode::AssignTeamsToAllPlayers, 0.5f, false);
}

void ABattleGameMode::AssignTeamsToAllPlayers()
{
    if (!GameState) return;

    for (int32 i = 0; i < GameState->PlayerArray.Num(); i++)
    {
        AFPSPlayerState* PS = Cast<AFPSPlayerState>(GameState->PlayerArray[i]);
        if (PS && PS->Team == ETEAMID::None) 
        {
            PS->Team = (i % 2 == 0) ? ETEAMID::Red : ETEAMID::Blue;
        	
            FString TeamRole = HasAuthority() ? TEXT("Server") : TEXT("Client");
            UE_LOG(LogTemp, Log, TEXT("[%s] 分配玩家 %s 到队伍 %d"), *TeamRole, *PS->GetPlayerName(), (int32)PS->Team);
        }
    }
}
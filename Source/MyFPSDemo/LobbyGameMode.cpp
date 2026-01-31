// Teng Yuqi


#include "LobbyGameMode.h"

void ALobbyGameMode::PostLogin(APlayerController* NewPlayer)
{
	Super::PostLogin(NewPlayer);

	if (GetNumPlayers() >= 2)
	{
		bUseSeamlessTravel = true;
		GetWorld()->ServerTravel(FString("/Game/ThirdPerson/Lvl_ThirdPerson?Listen"));
	}
}
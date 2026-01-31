// Teng Yuqi

#include "FPSPlayerState.h"

void AFPSPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);
	DOREPLIFETIME(AFPSPlayerState, Team);
}

bool AFPSPlayerState::IsTeammate(AActor* ActorA, AActor* ActorB)
{
	//判断两人是否同队
    if (!ActorA || !ActorB) return false;

	//获取PlayerState
    APawn* PawnA = Cast<APawn>(ActorA);
    AFPSPlayerState* PSA = PawnA ? Cast<AFPSPlayerState>(PawnA->GetPlayerState()) : nullptr;

    APawn* PawnB = Cast<APawn>(ActorB);
    AFPSPlayerState* PSB = PawnB ? Cast<AFPSPlayerState>(PawnB->GetPlayerState()) : nullptr;

    if (PSA && PSB && PSA->Team != ETEAMID::None && PSB->Team != ETEAMID::None)
    {
        return PSA->Team == PSB->Team;
    }

    return false;
}
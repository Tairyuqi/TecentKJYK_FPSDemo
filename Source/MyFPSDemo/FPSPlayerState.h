// Teng Yuqi

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "Net/UnrealNetwork.h"
#include "FPSPlayerState.generated.h"

//定义Team ID
UENUM(BlueprintType)
enum class ETEAMID : uint8
{
	None    UMETA(DisplayName = "None"),
	Red     UMETA(DisplayName = "Red Team"),
	Blue    UMETA(DisplayName = "Blue Team")
};

/**
 * 
 */
UCLASS()
class MYFPSDEMO_API AFPSPlayerState : public APlayerState
{
	GENERATED_BODY()
	
public:
	UPROPERTY(Replicated, BlueprintReadOnly, Category = "FPS|TeamID")
	ETEAMID Team = ETEAMID::None;

	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
	
	UFUNCTION(BlueprintCallable, Category = "FPS|TeamID")
    static bool IsTeammate(AActor* ActorA, AActor* ActorB);
};

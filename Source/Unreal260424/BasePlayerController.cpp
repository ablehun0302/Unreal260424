// Fill out your copyright notice in the Description page of Project Settings.


#include "BasePlayerController.h"
#include "InputMappingContext.h"
#include "EnhancedInputSubsystems.h"

ABasePlayerController::ABasePlayerController()
{
}

void ABasePlayerController::OnPossess(APawn* aPawn)
{
    Super::OnPossess(aPawn);

    if (IsLocalPlayerController())
    {
        UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());

        if (Subsystem)
        {
            Subsystem->ClearAllMappings();
            Subsystem->AddMappingContext(IMC_Player, 0);
        }
    }
}

void ABasePlayerController::OnUnPossess()
{
    Super::OnUnPossess();

    if (IsLocalPlayerController())
    {
        UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());

        if (Subsystem)
        {
            Subsystem->ClearAllMappings();
        }
    }
}

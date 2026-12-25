// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except PlayerCamera::QCameraEquals, PlayerCharacter::GetLifeState and the two NiPointer operators, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6231f0 BGSSaveLoadManager::Function6231f0
// handle: GUESS(low)
// Adapted bodies: PlayerCamera::QCameraEquals follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PlayerCamera.cpp (MIT), without its null test; PlayerCharacter::GetLifeState follows include/RE/A/ActorState.h there (MIT); NiPointer::operator bool and NiPointer::operator-> follow include/RE/N/NiSmartPointer.h there (MIT), the second without its assertion.
#include "BGSSaveLoadManager_6231f0.h"

// guess: true when nothing about the player, the camera or the menus stands in the way of saving.
bool BGSSaveLoadManager::Function6231f0(std::uint32_t)
{
    if (!GetSaveDataSystemUtility()->Function159ab20() || !unk130) {
        return false;
    }

    if (g_player3230778 && (g_player3230778->IsDyingOrDead() || (g_player3230778->flagsB12 & PlayerCharacter::kFlagB12Bit0))) {
        return false;
    }
    // NOTE: original reads the mount flag without the null test made above.
    if (g_state31a5720->unk20 != 0 || g_player3230778->IsGettingOnOffMount()) {
        return false;
    }

    BSPointerHandle handle = g_playerHandle3230774;
    if (g_refrDispatcher31df410->Function5503f0(&handle)) {
        return false;
    }
    if (g_playerCamera31a5478->QCameraEquals(CameraStates::kAnimated) ||
        g_playerCamera31a5478->HasFurnitureCameraStateNowOrQueued() ||
        g_playerCamera31a5478->QCameraEquals(CameraStates::kPCTransition)) {
        return false;
    }
    if (!g_owner219e5c0->Function1169700()) {
        return false;
    }
    return true;
}

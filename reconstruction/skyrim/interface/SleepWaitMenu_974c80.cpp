// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the constructor follows the inline constructor of the merged unit unmapped/support/SleepWaitMenu_9757b0, the menu stand-ins follow skyrim/interface/MessageBoxMenu_9624b0; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: SleepWaitMenu::SleepWaitMenu from reconstruction/unmapped/support/SleepWaitMenu_9757b0.h (CC0-1.0)
// 0x974c80 SleepWaitMenu::SleepWaitMenu
// CI hash: 0x974c80 ??0SleepWaitMenu@@QEAA@XZ
#include "SleepWaitMenu_974c80.h"

// Loads the movie, sets the menu up, blurs the background and switches the HUD mode.
SleepWaitMenu::SleepWaitMenu() :
    unk30(0),
    unk50(0),
    unk51(0)
{
    g_scaleformManager369b060->LoadMovie(this, uiMovie, g_movieName197f530, ScaleModeType::kExactFit, 0.0f);
    menuFlags = kPausesGame | kRequiresUpdate | kAllowSaving | kApplicationMenu;
    if (!g_inputDeviceManager3204b30->Functioncf97b0()) {
        menuFlags |= kUsesCursor;
        uiMovie.object->SetMouseCursorCount(1);
    }
    inputContext = kMenuContext;
    depthPriority = 4;
    uiMovie.object->GetVariable(&root, g_rootPath197f540);
    Function975470();
    g_global3230018->IncrementBlurCount();
    SendHUDMessage::PushHUDMode(kModeName197f558);
}

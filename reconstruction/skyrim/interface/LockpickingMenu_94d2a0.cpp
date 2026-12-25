// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: written from the pinned image listing; the body is the one of the merged deleting destructor in unmapped/support/LockpickingMenu_950740.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94d2a0 LockpickingMenu::~LockpickingMenu
// CI hash: 0x94d2a0 ??1LockpickingMenu@@UEAA@XZ
// Adapted bodies: LockpickingMenu::~LockpickingMenu, from unmapped/support/LockpickingMenu_950740.cpp
#include "LockpickingMenu_94d2a0.h"

// Stops listening for menu events, cleans up the menu, clears the pointer to the open menu and lets go of the two models.
LockpickingMenu::~LockpickingMenu()
{
    g_lockpickingEventManager->eventSource.RemoveSink(this);
    CleanupLockpicking();
    g_activeLockpickingMenu = nullptr;
    ReleaseLockpickingModel(model50);
    ReleaseLockpickingModel(model48);
}

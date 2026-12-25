// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information).
// Code origin: the body follows the merged unit FurnitureCameraState_57b830, the deleting destructor of the same class.
// SPDX-License-Identifier: CC0-1.0
// 0x57def0 LoginMenu::loginMenu::~loginMenu
// CI hash: 0x57def0 ??1loginMenu@LoginMenu@@UEAA@XZ
// Adapted bodies: FurnitureCameraState::~FurnitureCameraState, from unmapped/support/FurnitureCameraState_57b830.cpp
#include "LoginMenu_57def0.h"

// Calls a script function of the movie when it has one, presumably to release its code object, calls the shared object at 0x3204d18 a last time and clears the
// global, then runs the cleanup function at 0x57c860. The bases are destroyed after that.
LoginMenu::loginMenu::~loginMenu()
{
    if (movie10 != nullptr && movie10->IsAvailable(g_furnitureAvailName)) {
        movie10->Invoke(g_furnitureInvokeName, nullptr, nullptr, 0u);
    }
    if (g_furnitureSingleton != nullptr) {
        g_furnitureSingleton->ClearHook();
    }
    g_furnitureSingleton = nullptr;
    CleanupFurnitureMenu();
}

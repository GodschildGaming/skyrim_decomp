// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information).
// Code origin: the body follows the merged unit FurnitureCameraState_57b830, the deleting destructor of the same class.
// SPDX-License-Identifier: CC0-1.0
// LoginMenu, loginMenu: EXE_RTTI; the vftables the destructor stores belong to this class. The merged unit for 0x57b830 calls the same class FurnitureCameraState, after CrashLogger
// FurnitureMenuBase, FurnitureScaleformSub, FurnitureMovieView, FurnitureSingletonObj, CleanupFurnitureMenu, movie10, g_furnitureAvailName, g_furnitureInvokeName, g_furnitureSingleton: from unmapped/support/FurnitureCameraState_57b830.h, labelled there
#pragma once

#include <cstddef>

#include "../../unmapped/support/FurnitureCameraState_57b830.h"

// The scope the menu class is declared in. The type name does not show whether it is a class or a namespace.
class LoginMenu
{
public:
    // The menu. The bases are the stand-ins of the merged unit for this class's deleting destructor.
    class loginMenu : public FurnitureMenuBase, public FurnitureScaleformSub
    {
    public:
        // Lets the movie drop its code object and clears the shared menu object.
        ~loginMenu() override;  // compared: 0x57def0
    };
};
static_assert(sizeof(LoginMenu::loginMenu) == 0x48, "loginMenu size");

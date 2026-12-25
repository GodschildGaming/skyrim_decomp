// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body is the text-sending part of MainMenu::AdvanceMovie in the merged unit unmapped/support/MainMenu_9581e0.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95dfe0 Function95dfe0
// Adapted bodies: part of MainMenu::AdvanceMovie, from unmapped/support/MainMenu_9581e0.cpp
#include "FreeFunction_95dfe0.h"

// Sends the pending text, or an empty one, to both movie objects of the main menu and marks it as sent. Does nothing when no
// text is pending.
void Function95dfe0()
{
    if (MainMenuDirty) {
        const char* entry = g_MainMenuEmpty;
        if (MainMenuText) {
            entry = MainMenuText;
        }
        MainMenuValue argument(entry);
        MainMenuInvoke(MainMenuPrimary.owner, MainMenuPrimary.data, nullptr, g_MainMenuMethod,
                       &argument, 1, (MainMenuPrimary.type & 0x8F) == 8);
        MainMenuInvoke(MainMenuSecondary.owner, MainMenuSecondary.data, nullptr, g_MainMenuMethod,
                       &argument, 1, (MainMenuSecondary.type & 0x8F) == 8);
        MainMenuDirty = false;
    }
}

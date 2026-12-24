// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92bdf0 FaderMenu::FaderMenu
// CI hash: 0x92bdf0 ??0FaderMenu@@QEAA@XZ
// Adapted bodies: none.
#include "FaderMenu_92bdf0.h"

// Builds the fade menu: clears its own members, loads the movie into the view slot and sets the flags.
FaderMenu::FaderMenu()
{
    unk30.ptr = nullptr;
    unk38 = false;
    unk39 = false;
    g_scaleformManager->LoadMovie(this, &uiMovie._ptr, g_faderMovieName, kExactFit, 0.0f);
    menuFlags = kFaderMenuFlags;
}

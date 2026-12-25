// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: the destructor and its stand-ins follow the merged unit skyrim/interface/FavoritesMenu_92e930, which compares the deleting twin at 0x92e930; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: FavoritesMenu::~FavoritesMenu from reconstruction/skyrim/interface/FavoritesMenu_92e930.cpp (same licence); BSTArray::~BSTArray and BSTArray::Clear from reconstruction/bscore/BSTArray.h (same licence), which follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT)
// 0x92c820 FavoritesMenu::~FavoritesMenu
// CI hash: 0x92c820 ??1FavoritesMenu@@UEAA@XZ
#include "FavoritesMenu_92c820.h"

// Stops listening for menu input, then runs one more step of the menu whose purpose is not known.
FavoritesMenu::~FavoritesMenu()
{
    g_global31dfd78->UnregisterHandler(this);
    Function92d7a0();
}

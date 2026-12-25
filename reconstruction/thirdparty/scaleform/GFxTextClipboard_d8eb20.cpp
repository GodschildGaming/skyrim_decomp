// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: adapted (HeapArray::~HeapArray, GFxFontLib::~GFxFontLib) from the merged reconstruction/unmapped/support/MovementAgentPathFollowerStandard_e2e9f0, and the WStringBuffer layout from FreeFunction_e2e500 there; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8eb20 GFxTextClipboard::~GFxTextClipboard
// CI hash: 0xd8eb20 ??_GGFxTextClipboard@@UEAAPEAXI@Z
// 0xd8ec90 GFxTextKeyMap::~GFxTextKeyMap
// CI hash: 0xd8ec90 ??_GGFxTextKeyMap@@UEAAPEAXI@Z
// 0xe6e020 GFxFontCacheManager::~GFxFontCacheManager
// CI hash: 0xe6e020 ??_GGFxFontCacheManager@@UEAAPEAXI@Z
// 0xe2e950 GFxFontLib::~GFxFontLib
// CI hash: 0xe2e950 ??1GFxFontLib@@UEAA@XZ
// Adapted bodies: HeapArray::~HeapArray and GFxFontLib::~GFxFontLib follow the merged reconstruction/unmapped/support/MovementAgentPathFollowerStandard_e2e9f0, the deleting twin of 0xe2e950.
#include "GFxTextClipboard_d8eb20.h"

// Emission helpers, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
// Nothing to set up.
GFxTextClipboard::GFxTextClipboard() {}

// Nothing to set up.
GFxTextKeyMap::GFxTextKeyMap() {}

// Nothing to set up.
GFxFontCacheManager::GFxFontCacheManager() {}

// Lets go of the formatted text; the plain text and the state base clean up after it.
GFxTextClipboard::~GFxTextClipboard()
{
    if (styledText) {
        styledText->Release();
        styledText = nullptr;
    }
}

// Deletes the font cache when there is one; the state base runs after it.
GFxFontCacheManager::~GFxFontCacheManager()
{
    if (fontCache) {
        fontCache->dtor_deleting(1);
    }
}

// Releases every font movie and frees the list; the state base runs after it.
GFxFontLib::~GFxFontLib()
{
    delete pImpl;
}

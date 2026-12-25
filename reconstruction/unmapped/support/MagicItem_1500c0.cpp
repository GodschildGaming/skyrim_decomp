// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the class declarations and the destructor body are those of the merged unit 0x152660 (MagicItem_152660), checked against the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1500c0 MagicItem::~MagicItem
// CI hash: 0x1500c0 ??1MagicItem@@UEAA@XZ
// Adapted bodies: MagicItem::~MagicItem repeats the body of the merged unit 0x152660 (reconstruction/unmapped/support/MagicItem_152660.cpp).
#include "MagicItem_1500c0.h"

// Cleans up the effects, then lets the members and bases release the preload data, the effect array and the name.
MagicItem::~MagicItem()
{
    CleanupEffects();
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x390e30 BGSHeadPart::dtor_deleting
// 0x390040 BGSHeadPart::~BGSHeadPart
// CI hash: 0x390e30 ??_GBGSHeadPart@@UEAAPEAXI@Z
// CI hash: 0x390040 ??1BGSHeadPart@@UEAA@XZ
// Adapted bodies: none.
#include "BGSHeadPart_390e30.h"

// Release the extra parts and clear all three morphs before destroying their storage.
BGSHeadPart::~BGSHeadPart()
{
    parts.clear();
    for (unsigned i = 0; i < 3; ++i) {
        morphs[i].clear();
    }
    texture = nullptr;
}

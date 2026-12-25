// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body is that of the matched deleting destructor 0x32ddf0 (reconstruction/unmapped/support/BGSTextureSet_32ddf0.cpp); names as labelled in the included header
// SPDX-License-Identifier: CC0-1.0
// 0x32cf70 BGSTextureSet::~BGSTextureSet
// CI hash: 0x32cf70 ??1BGSTextureSet@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x32ddf0 (reconstruction/unmapped/support/BGSTextureSet_32ddf0.cpp)
#include "BGSTextureSet_32cf70.h"

// Clears the texture paths, frees the decal data under the texture memory context, then lets the bases go.
BGSTextureSet::~BGSTextureSet()
{
    TexMemContextGuard guard(0x65u);

    for (std::int32_t i = 0; i < 8; ++i) {
        textures40[i].Clear();
    }

    delete decalDataC0;
    flagsC8 = 0u;

    guard.Restore();
    refCount08 = 0u;
}

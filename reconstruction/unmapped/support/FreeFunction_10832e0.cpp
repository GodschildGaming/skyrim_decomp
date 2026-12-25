// Source exposure: mixed (the pinned image listing; through bhkAabbPhantom_10833b0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class and its inline constructor come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10832e0 CreateAabbPhantom_10832e0
// CI hash: 0x10832e0 ?CreateAabbPhantom_10832e0@@YAPEAVbhkAabbPhantom@@XZ
// Adapted bodies: none; the first two statements are those of bhkAabbPhantom::CreateClone (reconstruction/unmapped/support/bhkAabbPhantom_10833b0.cpp).
#include "FreeFunction_10832e0.h"

#include "bhkAabbPhantom_10833b0.h"

// Builds the phantom under allocation context 0x34.
bhkAabbPhantom* CreateAabbPhantom_10832e0()
{
    ScopedCtx_147420 context(0x34u);
    return new bhkAabbPhantom();
}

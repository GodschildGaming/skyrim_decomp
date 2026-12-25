// Source exposure: mixed (CrashLogger PDB names; accepted units of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11899b0 BSEffectShaderProperty_11899b0::CreateEntry
// CI hash: 0x11899b0 ?CreateEntry@BSEffectShaderProperty_11899b0@@QEAAPEAVRenderEntry@@XZ
// 0x118b9e0 BSEffectShaderProperty_11899b0::ReleaseObjects
// CI hash: 0x118b9e0 ?ReleaseObjects@BSEffectShaderProperty_11899b0@@QEAAXXZ
// Adapted bodies: none.
#include "BSEffectShaderProperty_11899b0.h"

// Finishes the pending releases, then makes a new entry in the locked list.
RenderEntry* BSEffectShaderProperty_11899b0::CreateEntry()
{
    Function118eaf0();

    ScopedLock guard(&entriesLock);
    return new RenderEntry(this, &entries);
}

// Lets go of the two held objects and finishes the pending releases.
void BSEffectShaderProperty_11899b0::ReleaseObjects()
{
    device = nullptr;
    context = nullptr;
    Function118eaf0();
}

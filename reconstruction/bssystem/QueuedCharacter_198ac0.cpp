// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:1613
// 0x198ac0 QueuedCharacter::BackgroundClone
// CI hash: 0x198ac0 ?BackgroundClone@QueuedCharacter@@UEAA_NXZ
// Adapted bodies: BackgroundClone follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "QueuedCharacter_198ac0.h"

// Clones the model of the reference, then attaches the head parts while this thread knows the reference and its model.
bool QueuedCharacter::BackgroundClone()
{
    ScopedCtx_147420 context(uiMemoryContext);
    const bool cloned = QueuedReference::BackgroundClone();
    if (cloned && p3D) {
        const BSPointerHandle<TESObjectREFR> handle = hRef;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(handle);
        NiAVObject* clone = p3D;
        g_clonedReference_tls_0x5f8 = ref.get();
        g_cloned3D_tls_0x5f0 = clone;
        AttachHeadParts();
        g_clonedReference_tls_0x5f8 = nullptr;
        g_cloned3D_tls_0x5f0 = nullptr;
    }
    return cloned;
}

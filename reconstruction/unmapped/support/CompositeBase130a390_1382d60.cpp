// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included Object130a390.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1382d60 CompositeBase130a390::Slot00
// CI hash: 0x1382d60 ?Slot00@CompositeBase130a390@@UEAAXV?$UniquePtr@VPrimaryBase130a390@@@bnet@@@Z
// Adapted bodies: none.
#include "CompositeBase130a390_1382d60.h"

// Hands a new child to the buffer.
void CompositeBase130a390::Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child)
{
    // NOTE: original quirk: the flag is read here and the answer is not used.
    static_cast<void>(flag11);
    Slot09()->Slot03(a_child);
}

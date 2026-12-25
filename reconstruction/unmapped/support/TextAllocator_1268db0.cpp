// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included FixedText1271270.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1268db0 TextAllocator_1268db0::Construct
// CI hash: 0x1268db0 ?Construct@TextAllocator_1268db0@@QEAAXPEAVMovableText1268db0@@$$QEAV2@@Z
// Adapted bodies: none.
#include "TextAllocator_1268db0.h"

// Builds a text in the storage at a_target from a_other, which is left empty.
void TextAllocator_1268db0::Construct(MovableText1268db0* a_target, MovableText1268db0&& a_other)
{
    ::new (static_cast<void*>(a_target)) MovableText1268db0(std::move(a_other));
}

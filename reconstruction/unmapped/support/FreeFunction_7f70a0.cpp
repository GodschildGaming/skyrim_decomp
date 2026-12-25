// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x7f70a0 Function7f70a0
// Adapted bodies: none
#include "FreeFunction_7f70a0.h"

// Resolves owner->targetHandle to an actor with loaded 3D, applies the negated direction, and stores the result.
void Function7f70a0(Owner_7f70a0* owner)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_7f70a0>> ref(owner->targetHandle);
    if (ref) {
        RefObj_7f70a0* const actor = ref.get()->formType == 0x3E ? ref.get() : nullptr;
        if (actor != nullptr && actor->Get3D2() != nullptr) {
            Vec3_7f70a0 negDir(-owner->dirX, -owner->dirY, -owner->dirZ);
            owner->resultPtr = actor->ApplyDir(owner, &negDir);
        }
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd5d40 Functiondd5d40
// Adapted bodies: none.
#include "FreeFunction_dd5d40.h"

// Invokes virtual slot 0x340 on a_obj->sub18->target08 when target08 is non-null.
void Functiondd5d40(const Objdd5d40* a_obj)
{
    // NOTE: original dereferences a_obj and a_obj->sub18 without null checks before checking target08.
    Targetdd5d40* target = a_obj->sub18->target08;
    if (target != nullptr) {
        target->vtable00->fn340(target);
    }
}

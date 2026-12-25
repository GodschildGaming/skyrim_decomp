// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x703bc0 Function703bc0
// Adapted bodies: none.
#include "FreeFunction_703bc0.h"

// When target08 is non-null, writes gValue_703bc0 to value200 and stores !a_flag to flag32f.
void Function703bc0(Owner_703bc0* a_owner, bool a_flag)
{
    if (a_owner->target08 != nullptr) {
        a_owner->target08->value200 = gValue_703bc0;
        a_owner->target08->flag32f = !a_flag;
    }
}

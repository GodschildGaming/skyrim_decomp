// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6bacb0 Function6bacb0
// Adapted bodies: none
#include "FreeFunction_6bacb0.h"

// Clears the thread-local pointer and forwards the sub-object at +0x08.
void Function6bacb0(Owner_6bacb0* a_owner)
{
    gTlsPtr_6bacb0 = nullptr;
    Forward_6ba980(&a_owner->member08);
}

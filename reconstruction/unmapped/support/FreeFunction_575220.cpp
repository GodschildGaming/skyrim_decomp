// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x575220 Function575220
// Adapted bodies: none
#include "FreeFunction_575220.h"

// Sets bit 0x04 in flags15C and clears ptr1B8.
void Function575220(Obj_575220* a_obj)
{
    a_obj->flags15C |= 0x04u;
    a_obj->ptr1B8 = nullptr;
}

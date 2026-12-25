// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x58af00 Function58af00
// Adapted bodies: none
#include "FreeFunction_58af00.h"

// Constructs an Obj_58af00 from a_self->name20 (falling back to g_empty_58af00), updates flags when valid, and calls Apply_58af00.
void Function58af00(Self_58af00* a_self, bool a_flag1, bool a_flag2)
{
    // NOTE: original function does not check a_self for null.
    Obj_58af00 obj(a_self->name20 != nullptr ? a_self->name20 : g_empty_58af00);
    if (obj.IsValid()) {
        if (obj.flagDF != a_flag1) {
            obj.SetA(a_flag1);
            obj.SetB(0u);
        }
        if (a_flag2) {
            obj.SetC(0u);
        }
        Apply_58af00(&obj);
    }
}

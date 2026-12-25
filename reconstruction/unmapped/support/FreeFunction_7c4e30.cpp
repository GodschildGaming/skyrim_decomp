// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c4e30 Function7c4e30
// Adapted bodies: none.
#include "FreeFunction_7c4e30.h"

// Returns true when val20 equals val28 or both bits 0x4 and 0x8 are set in flags2C.
bool Function7c4e30(const Obj7c4e30* a_obj)
{
    if (a_obj->val20 == a_obj->val28 || (a_obj->flags2C & 0xCu) == 0xCu) {
        return true;
    }
    return false;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x54b550 Function54b550
// Adapted bodies: none.
#include "FreeFunction_54b550.h"

// Writes val2F, val30, and val31 into *a_outA, *a_outB, and *a_outC respectively.
void Function54b550(const Obj54b550* a_obj, std::uint8_t* a_outA, std::uint8_t* a_outB, std::uint8_t* a_outC)
{
    // NOTE: original function does not check a_obj or any output pointer for null.
    *a_outA = a_obj->val2F;
    *a_outB = a_obj->val30;
    *a_outC = a_obj->val31;
}

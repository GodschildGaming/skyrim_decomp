// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13759a0 Function13759a0
// Adapted bodies: none
#include "FreeFunction_13759a0.h"

// Copy value08 into value224 and notify FnApply13759a0 when value224 is zero and value08 is non-zero.
void Function13759a0(Owner13759a0* a_owner, const Source13759a0* a_src)
{
    if (a_owner->value224 == 0U && a_src->value08 != 0U) {
        a_owner->value224 = a_src->value08;
        FnApply13759a0(a_owner, a_src);
    }
}

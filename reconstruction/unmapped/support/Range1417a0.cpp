// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1417a0 Range1417a0::operator=
// CI hash: 0x1417a0 ??4Range1417a0@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Range1417a0.h"

// Copy assignment of a range, which ignores self-assignment.
Range1417a0& Range1417a0::operator=(const Range1417a0& a_other)
{
    if (this != &a_other) {
        Assign1417a0(a_other.first, a_other.last);
    }
    return *this;
}

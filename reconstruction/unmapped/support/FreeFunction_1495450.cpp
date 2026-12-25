// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1495450 Function1495450
// Adapted bodies: none.
#include "FreeFunction_1495450.h"

// Swap two shared references while retaining the displaced object.
void Function1495450(Object1495450*& left, Object1495450*& right)
{
    Object1495450* saved = right;
    retain1495450(saved);
    assign1495450(right, left);
    assign1495450(left, saved);
    release1495450(saved);
}

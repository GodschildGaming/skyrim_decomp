// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x111fc0 Obj111fc0::Function111fc0
// CI hash: 0x111fc0 ?Function111fc0@Obj111fc0@@SAXAEA_N0@Z
// Adapted bodies: none.
#include "Obj111fc0.h"

// Swaps two one-byte values.
void Obj111fc0::Function111fc0(bool& a_left, bool& a_right)
{
    bool value = a_left;
    a_left = a_right;
    a_right = value;
}

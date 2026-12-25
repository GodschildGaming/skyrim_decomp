// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b8d60 Function11b8d60
// Adapted bodies: none
#include "FreeFunction_11b8d60.h"

// Constructs both embedded arrays and reserves initial capacity of 8 entries of 0x20 bytes in each.
Function11b8d60::Function11b8d60() : PairBase_11b8d60()
{
    // NOTE: original function does not check this for null.
    SubArr_11b8d60::Reserve(8u);
    SubArr2_11b8d60::Reserve(8u);
}

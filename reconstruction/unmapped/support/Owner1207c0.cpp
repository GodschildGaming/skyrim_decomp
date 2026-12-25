// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1207c0 Owner1207c0::AddOne
// CI hash: 0x1207c0 ?AddOne@Owner1207c0@@QEAAJXZ
#include "Owner1207c0.h"

#include <intrin.h>

// Adds one to the count and returns the count from before.
long Owner1207c0::AddOne()
{
    return _InterlockedExchangeAdd(&count, 1);  // threads share the count
}

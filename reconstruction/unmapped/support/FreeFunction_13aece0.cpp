// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the shape follows the merged Function12da120 (unmapped/support/FreeFunction_12da120); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13aece0 Function13aece0
// Adapted bodies: Function13aece0, from Function12da120 in unmapped/support/FreeFunction_12da120.cpp
#include "FreeFunction_13aece0.h"

#include <new>

// Makes the object in memory from the library's hook. The function that deletes it goes with it.
bnet::UniquePtr<Request13aece0> Function13aece0(const std::shared_ptr<Source13aece0>& a_source, const Params13aece0& a_params)
{
    void* const memory = gGlobalAllocFn(sizeof(Request13aece0));
    return bnet::UniquePtr<Request13aece0>(new (memory) Request13aece0(a_source, a_params), Delete13aece0);
}

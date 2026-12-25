// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x15e3a50 (reconstruction/unmapped/support/FreeFunction_15e3a50.cpp); checked against the pinned image listing; the tree is that of FreeFunction_15e3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Owner1277b0, Owner1277b0::IsInStateTwo, a_key: GUESS(low) STANDIN; the function takes the key as its second argument and does not read the first
#pragma once

#include <cstdint>

#include "FreeFunction_15e3a50.h"

class Owner1277b0
{
public:
    bool IsInStateTwo(std::uint64_t a_key);  // compared: 0x1277b0
};

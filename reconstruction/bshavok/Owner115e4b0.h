// Source exposure: mixed (community declarations through FreeFunction_11234f0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4_11234f0: from bshavok/FreeFunction_11234f0.h, labelled there
// Owner115e4b0, Owner115e4b0::Function115e4b0, a_items, a_index, a_value: STANDIN GUESS(low); the owner is unknown and named after the address
// VectorPair115e4b0, first, second: STANDIN GUESS(low); two vectors in a row, the purpose of the pair is unknown
#pragma once

#include <cstdint>

#include "FreeFunction_11234f0.h"

// An item of two vectors.
struct VectorPair115e4b0
{
    hkVector4_11234f0 first;   // 00
    hkVector4_11234f0 second;  // 10
};
static_assert(sizeof(VectorPair115e4b0) == 0x20, "VectorPair115e4b0 size");

// The function never uses the object it is called on.
class Owner115e4b0
{
public:
    void Function115e4b0(VectorPair115e4b0* a_items, std::int32_t a_index, const VectorPair115e4b0& a_value);
};

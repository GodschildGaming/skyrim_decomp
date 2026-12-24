// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfaae0, Functionbfaae0: GUESS(low); declared in Objbfaae0.h
// Objca1e20, SetReference, a_object, unk00, reference: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objbfaae0.h"

// The owner is not identified; it keeps a one-pointer holder at 0x8.
class Objca1e20
{
public:
    void SetReference(void* a_object);  // compared: 0xca1e20

    std::uint8_t unk00[0x8];  // 00
    Objbfaae0 reference;  // 08
};
static_assert(offsetof(Objca1e20, reference) == 0x8, "Objca1e20::reference offset");

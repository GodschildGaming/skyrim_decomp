// Source exposure: mixed (class names from the image's RTTI; the 2013 symbol map; the pinned image listing).
// Code origin: adapted from the unit of its twin 0x1db0a0 (skyrim_shared/forms/Owner1db0a0); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// BGSPrimitive: EXE_RTTI; the class of the table the constructor installs
// BGSPrimitive::BGSPrimitive: SYMBOLS(tesv-2013-map)
// BGSPrimitive::type, BGSPrimitive::bounds: GUESS(low); guess: the map has a PRIMITIVE_TYPE enumeration for this class; bounds is the name of the same field in the merged BGSPrimitiveSphere_2137f0.h and BSPortal_213170.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_edbd10.h"

// The merged declarations of this class have no constructor. Only the destructor slot is declared here.
class BGSPrimitive
{
public:
    BGSPrimitive();  // compared: 0x212f70
    virtual ~BGSPrimitive();  // 00

    std::uint32_t type;   // 08, left unset by the constructor
    NiPoint3      bounds;  // 0C
};
static_assert(offsetof(BGSPrimitive, bounds) == 0x0C, "BGSPrimitive::bounds offset");
static_assert(sizeof(BGSPrimitive) == 0x18, "BGSPrimitive size");

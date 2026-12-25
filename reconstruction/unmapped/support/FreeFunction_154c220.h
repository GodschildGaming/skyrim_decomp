// Source exposure: mixed (community headers; repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function154c220, a_buffer, a_property, EmissiveView154c220, unk00, emissiveColor, emissiveMult, kEmissiveColorSlot: GUESS(low) STANDIN
// Included helper that this unit does not call: NiPoint3::Unitize (FreeFunction_1534220.h), whose header names the sibling body it resembles.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_154bf60.h"

// A partial view of a lighting shader property, up to its emissive values.
struct EmissiveView154c220
{
    std::uint8_t unk00[0xF0];
    NiColor*     emissiveColor;  // F0
    float        emissiveMult;   // F8
};
static_assert(offsetof(EmissiveView154c220, emissiveMult) == 0xF8, "EmissiveView154c220 layout");

// Index of the emissive colour in the pixel shader's constant offset table.
constexpr std::uint32_t kEmissiveColorSlot = 8;

// Writes the property's scaled emissive colour.
void Function154c220(ConstantBuffer154be50& a_buffer, const EmissiveView154c220* a_property);

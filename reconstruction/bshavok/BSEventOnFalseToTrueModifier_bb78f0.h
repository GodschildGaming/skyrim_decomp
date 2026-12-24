// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventOnFalseToTrueModifier: EXE_RTTI
// unk48, unk98, unk99, unk9A: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// hkbModifier, between the two in the image's type information, is left out.
class BSEventOnFalseToTrueModifier : public hkbNode
{
public:
    BSEventOnFalseToTrueModifier(hkFinishLoadedObjectFlag a_flag);

    std::uint8_t unk48[0x50];  // 48
    std::uint8_t unk98;  // 98
    std::uint8_t unk99;  // 99
    std::uint8_t unk9A;  // 9A
};

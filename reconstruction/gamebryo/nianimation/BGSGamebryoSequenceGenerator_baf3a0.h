// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSGamebryoSequenceGenerator: EXE_RTTI
// unk48, unk58, unk68, unk6C, unk6D: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>

#include "bshavok/hkbNode.h"
#include "bshavok/hkVector4_b06940.h"

// hkbGenerator, between the two in the image's type information, is left out.
class BGSGamebryoSequenceGenerator : public hkbNode
{
public:
    BGSGamebryoSequenceGenerator(hkFinishLoadedObjectFlag a_flag);

    std::uint8_t   unk48[0x10];  // 48
    hkArray<void*> unk58;  // 58
    float          unk68;  // 68
    std::uint8_t   unk6C;  // 6C
    std::uint8_t   unk6D;  // 6D
};

// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCyclicBlendTransitionGenerator: EXE_RTTI
// unk48, unk90, unk98, unkA0, unkA8: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// hkbGenerator, between the two in the image's type information, is left out.
class BSCyclicBlendTransitionGenerator : public hkbNode
{
public:
    BSCyclicBlendTransitionGenerator(hkFinishLoadedObjectFlag a_flag);

    std::uint8_t unk48[0x48];  // 48
    void*        unk90;  // 90
    std::uint8_t unk98[0x8];  // 98
    void*        unkA0;  // A0
    std::int8_t  unkA8;  // A8
};

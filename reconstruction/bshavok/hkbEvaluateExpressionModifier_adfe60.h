// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateExpressionModifier: EXE_RTTI
// unk48, unk60: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkVector4_b06940.h"

// hkbModifier, between the two in the image's type information, is left out.
class hkbEvaluateExpressionModifier : public hkbNode
{
public:
    hkbEvaluateExpressionModifier(hkFinishLoadedObjectFlag a_flag);

    std::uint8_t   unk48[0x18];  // 48
    hkArray<void*> unk60;  // 60
};

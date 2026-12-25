// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBodyMorphOffsetsExtraData: EXE_RTTI
// BSBodyMorphOffsetsExtraData::BSBodyMorphOffsetsExtraData: OBSERVED
// count, unk1C, offsets: GUESS(low)
// The merged BSBodyMorphOffsetsExtraData_feac50.h has no constructor.
#pragma once

#include <cstddef>

#include "NiExtraData_ef9a70.h"

class BSBodyMorphOffsetsExtraData : public NiExtraData
{
public:
    BSBodyMorphOffsetsExtraData(std::uint32_t a_count, void* a_offsets);  // compared: 0xfeac00
    ~BSBodyMorphOffsetsExtraData() override;

    std::uint32_t count;    // 18
    std::uint32_t unk1C;    // 1C
    void*         offsets;  // 20
};
static_assert(sizeof(BSBodyMorphOffsetsExtraData) == 0x28, "BSBodyMorphOffsetsExtraData size");
static_assert(offsetof(BSBodyMorphOffsetsExtraData, count) == 0x18, "BSBodyMorphOffsetsExtraData::count offset");
static_assert(offsetof(BSBodyMorphOffsetsExtraData, offsets) == 0x20, "BSBodyMorphOffsetsExtraData::offsets offset");

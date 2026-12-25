// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfeac00 BSBodyMorphOffsetsExtraData::BSBodyMorphOffsetsExtraData
// CI hash: 0xfeac00 ??0BSBodyMorphOffsetsExtraData@@QEAA@IPEAX@Z
// Adapted bodies: none
#include "BSBodyMorphOffsetsExtraData_feac00.h"

// Takes over the block of offsets; a count of zero drops the pointer.
BSBodyMorphOffsetsExtraData::BSBodyMorphOffsetsExtraData(std::uint32_t a_count, void* a_offsets) :
    count(a_count)
{
    if (a_count != 0) {
        offsets = a_offsets;
    } else {
        offsets = nullptr;
    }
}

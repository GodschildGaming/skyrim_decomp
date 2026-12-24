// Source exposure: mixed (the pinned image listing; community declarations and names through the included headers).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0xff6800.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xff6800 (reconstruction/unmapped/support/FreeFunction_ff6800.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSSegmentedTriShape_f1e190: GUESS(low) STANDIN; the owner is inferred from the BSSegmentedTriShape functions around this one and from the segment array at 0x138
// NiTriShape: EXE_RTTI; declared in the included header
// SegmentEntry, field04, active: GUESS(low); declared in the included header
// Functionf1e190, segments, numSegments, unk144, dirty, unk149, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSSegmentedTriShape_f1dcb0.h"
#include "unmapped/support/FreeFunction_ff6800.h"

// View of BSSegmentedTriShape: the class in the included BSSegmentedTriShape_f1dcb0.h lacks the flag in each segment and the one after the count.
class BSSegmentedTriShape_f1e190 : public NiTriShape
{
public:
    void Functionf1e190(std::uint32_t a_index);  // compared: 0xf1e190

    SegmentEntry* segments;     // 138
    std::uint32_t numSegments;  // 140
    std::uint32_t unk144;       // 144
    bool dirty;                 // 148
    std::uint8_t unk149[7];     // 149
};
static_assert(offsetof(BSSegmentedTriShape_f1e190, segments) == 0x138, "segments offset");
static_assert(offsetof(BSSegmentedTriShape_f1e190, dirty) == 0x148, "dirty offset");
static_assert(sizeof(BSSegmentedTriShape_f1e190) == 0x150, "BSSegmentedTriShape size");

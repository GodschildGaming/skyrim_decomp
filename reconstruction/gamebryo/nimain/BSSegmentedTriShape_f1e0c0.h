// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0xff6730 (reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff6730.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSegmentedTriShape_f1e0c0: STANDIN GUESS(low); guess: the class BSSegmentedTriShape, whose segment table other units find at the same offset
// ClearSegment, SegmentData_f1e0c0, index, unkTriCount, unkFlags, numTris, flags: CRASHLOGGER_PDB(59818@2026.10.24); the names of the same function and record in BSSubIndexTriShape
// segments, segmentsChanged, unk00, unk140, a_segment: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SegmentData_f1e0c0
{
    std::uint32_t index;        // 00
    std::uint32_t unkTriCount;  // 04
    std::uint8_t  unkFlags;     // 08
    std::uint32_t numTris;      // 0C
    std::uint8_t  flags;        // 10
};
static_assert(sizeof(SegmentData_f1e0c0) == 0x14, "SegmentData_f1e0c0 size");

// A triangle mesh split into segments. No merged view of BSSegmentedTriShape has the segment record and the changed
// flag, so this unit keeps a view of its own.
class BSSegmentedTriShape_f1e0c0
{
public:
    // Empties one segment.
    void ClearSegment(std::uint32_t a_segment);  // compared: 0xf1e0c0

    std::uint8_t        unk00[0x138];     // 000
    SegmentData_f1e0c0* segments;         // 138
    std::uint64_t       unk140;           // 140
    bool                segmentsChanged;  // 148
};
static_assert(offsetof(BSSegmentedTriShape_f1e0c0, segments) == 0x138, "segments offset");
static_assert(sizeof(BSSegmentedTriShape_f1e0c0) == 0x150, "BSSegmentedTriShape_f1e0c0 size");

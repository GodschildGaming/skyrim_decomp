// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCapsuleShape_b3b7a0: STANDIN EXE_RTTI; hkpCapsuleShape, whose merged declaration (NiAVObject_6bd990.h) does not have this function; it is in slot 15 of the virtual table and declared non-virtual here, because hkpConvexShape declares that slot without parameters
// vertexA, vertexB: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSupportingVertices, unk28, unk2C, IndexedVector, value, index, kIndexTag, a_ids, a_count, a_verticesOut: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"
#include "hkpSphereShape.h"

// Two points and a radius around the line between them.
class hkpCapsuleShape_b3b7a0 : public hkpConvexShape
{
public:
    // A point with an integer in its last lane.
    union IndexedVector
    {
        hkVector4     value;     // 00
        std::uint32_t index[4];  // 00
    };

    // guess: added to an id, it makes the last lane a normal float with the id in its low bits.
    static constexpr std::uint32_t kIndexTag = 0x3F000000;

    void GetSupportingVertices(const std::uint16_t* a_ids, std::int32_t a_count, IndexedVector* a_verticesOut) const;  // compared: 0xb3b7a0

    std::uint32_t unk28;    // 28
    std::uint32_t unk2C;    // 2C
    hkVector4     vertexA;  // 30
    hkVector4     vertexB;  // 40
};
static_assert(offsetof(hkpCapsuleShape_b3b7a0, vertexA) == 0x30, "hkpCapsuleShape vertexA offset");
static_assert(sizeof(hkpCapsuleShape_b3b7a0) == 0x50, "hkpCapsuleShape size");

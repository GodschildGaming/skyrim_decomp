// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexTranslateShape: EXE_RTTI STANDIN; only what these functions need is declared
// ConvertVertexIdsToVertices, unk28, child, unk38, translation: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpConvexTranslateShape (hkpConvexTransformShapeBase)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConvexShape_b419f0.h"

class hkpConvexTranslateShape : public hkpConvexShape
{
public:
    void ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const override;

    std::uint8_t          unk28[0x8];   // 28
    const hkpConvexShape* child;        // 30
    std::uint8_t          unk38[0x8];   // 38
    hkVector4             translation;  // 40
};

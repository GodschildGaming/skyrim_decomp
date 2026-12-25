// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSampledHeightFieldShape, hkpShapeCollection, hkpTriSampledHeightFieldCollection: EXE_RTTI STANDIN; only what these functions need is declared
// xRes, zRes, unk28, GetNextKey, heightfield: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpSampledHeightFieldShape (hkpHeightFieldShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpSampledHeightFieldShape : public hkpShape
{
public:
    std::int32_t xRes;  // 20
    std::int32_t zRes;  // 24
};

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    std::uint8_t unk28[0x8];  // 28
};

class hkpTriSampledHeightFieldCollection : public hkpShapeCollection
{
public:
    std::uint32_t GetNextKey(std::uint32_t a_key) const override;

    const hkpSampledHeightFieldShape* heightfield;  // 30
};

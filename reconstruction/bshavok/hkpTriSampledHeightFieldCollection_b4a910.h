// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpTriSampledHeightFieldCollection: EXE_RTTI STANDIN; only what these functions need is declared
// CalcSizeForSpuInput, Unk01, Unk02, Unk03, Unk04, Unk05, CalcSizeForSpu, unk20, heightfield, childSize, unk3C: GUESS(low); offsets and sizes are from the listing
// SizedShape: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpTriSampledHeightFieldCollection (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct CalcSizeForSpuInput;

class SizedShape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const;
};

class hkpTriSampledHeightFieldCollection : public hkpShape
{
public:
    virtual std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const;

    std::uint8_t         unk20[0x10];  // 20
    const SizedShape*    heightfield;  // 30
    mutable std::int32_t childSize;    // 38
    std::uint8_t         unk3C[0x24];  // 3C
};
static_assert(sizeof(hkpTriSampledHeightFieldCollection) == 0x60, "the size it reports");

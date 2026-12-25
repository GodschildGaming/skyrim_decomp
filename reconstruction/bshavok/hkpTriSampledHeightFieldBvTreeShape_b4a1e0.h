// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpTriSampledHeightFieldBvTreeShape: EXE_RTTI STANDIN; only what these functions need is declared
// CalcSizeForSpuInput, Unk01, Unk02, Unk03, Unk04, Unk05, CalcSizeForSpu, unk20, child, childSize: GUESS(low); offsets and sizes are from the listing
// SizedShape: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpTriSampledHeightFieldBvTreeShape (hkpBvTreeShape)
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

class hkpTriSampledHeightFieldBvTreeShape : public hkpShape
{
public:
    virtual std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const;

    std::uint8_t         unk20[0x10];  // 20
    const SizedShape*    child;        // 30
    mutable std::int32_t childSize;    // 38
};

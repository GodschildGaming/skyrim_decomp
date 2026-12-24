// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESRegionData, TESRegionDataGrass: EXE_RTTI
// Function254ce0, unk10, unk08: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

void* Function254ce0(void* a_arg1, void* a_arg2);

// The base; only what this constructor needs is declared.
class TESRegionData
{
public:
    TESRegionData(const TESRegionData& a_rhs);  // callee at 0x24fe90
    virtual ~TESRegionData();

    std::uint8_t unk08[0x8];  // 08
};

class TESRegionDataGrass : public TESRegionData
{
public:
    TESRegionDataGrass(const TESRegionDataGrass& a_rhs);
    ~TESRegionDataGrass() override;

    void* unk10;  // 10
};

// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESRegionData, TESRegionDataObjects: EXE_RTTI
// Function258d90, unk08, unk10, unk18: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

void* Function258d90(void* a_arg1, void* a_arg2);

// The base; only what this constructor needs is declared.
class TESRegionData
{
public:
    TESRegionData(const TESRegionData& a_rhs);  // callee at 0x24fe90
    virtual ~TESRegionData();

    std::uint8_t unk08[0x8];  // 08
};

class TESRegionDataObjects : public TESRegionData
{
public:
    TESRegionDataObjects(const TESRegionDataObjects& a_rhs);
    ~TESRegionDataObjects() override;

    void*        unk10;  // 10
    std::uint8_t unk18;  // 18
};

// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESRegionData, TESRegionDataMap: EXE_RTTI
// g_value31a5388, Member20d060, unk00, unk08, unk10: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_value31a5388;

class Member20d060
{
public:
    Member20d060(void* a_arg1);
    ~Member20d060();

    std::uint8_t unk00[0x10];  // 00
};

// The base; only what this constructor needs is declared.
class TESRegionData
{
public:
    TESRegionData();  // callee at 0x24fe70
    virtual ~TESRegionData();

    std::uint8_t unk08[0x8];  // 08
};

class TESRegionDataMap : public TESRegionData
{
public:
    TESRegionDataMap();
    ~TESRegionDataMap() override;

    Member20d060 unk10;  // 10
};

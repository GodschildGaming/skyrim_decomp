// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESRegionData, TESRegionDataWeather: EXE_RTTI
// Member30a150, unk00, unk08, unk10: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class Member30a150
{
public:
    Member30a150();
    ~Member30a150();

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

class TESRegionDataWeather : public TESRegionData
{
public:
    TESRegionDataWeather();
    ~TESRegionDataWeather() override;

    Member30a150 unk10;  // 10
};

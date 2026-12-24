// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Settings1117630, Host1117630, Set1117630, unk00, unk04, unk08, unk10, unk20, unk24, settings: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Settings1117630
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    __m128 unk10;         // 10
    std::uint32_t unk20;  // 20
    bool unk24;           // 24
};

struct Host1117630
{
    std::uint8_t unk00[0x40];  // 00
    Settings1117630 settings;  // 40

    void Set1117630(const Settings1117630& a_settings);
};

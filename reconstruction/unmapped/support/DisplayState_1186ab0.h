// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DisplayState_1186ab0, Flags_1186ab0, unk00, unk04, unk08, unk0C, unk14, unk18, unk20, colorTransform, enabled: GUESS(low) STANDIN
// Cxformd6dcf0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Cxformd6dcf0.h"

struct Flags_1186ab0
{
    std::uint32_t enabled;  // 00
    std::uint32_t unk04;    // 04

    Flags_1186ab0() : enabled(1), unk04(0) {}
};

class DisplayState_1186ab0
{
public:
    DisplayState_1186ab0();

    std::uint32_t unk00;           // 00
    float         unk04;           // 04
    float         unk08;           // 08
    Flags_1186ab0 unk0C;           // 0C
    std::uint32_t unk14;           // 14
    std::uint8_t  unk18[0x8];      // 18
    float         unk20;           // 20
    Cxformd6dcf0  colorTransform;  // 24
};
static_assert(offsetof(DisplayState_1186ab0, unk0C) == 0x0C, "unk0C offset");
static_assert(offsetof(DisplayState_1186ab0, colorTransform) == 0x24, "colorTransform offset");

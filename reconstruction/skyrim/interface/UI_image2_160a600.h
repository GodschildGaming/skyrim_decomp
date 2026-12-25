// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// UI_image2_160a600: EXE_RTTI STANDIN; a partial view of UI_image2, the address ends the name
// ResetSecondOfPairs160a600, ResetFirstOfPairs160a630: GUESS(low)
// unk00, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88: GUESS(low); named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// The part of UI_image2 that holds four pairs of floats. The merged views of UI_image2 do not declare them.
// guess: one pair for each corner of the picture; UI_image has the same pairs and draws with them.
class UI_image2_160a600
{
public:
    void ResetSecondOfPairs160a600();  // compared: 0x160a600
    void ResetFirstOfPairs160a630();  // 0x160a630, compared in UI_image2_160a600_160a630.cpp

    std::uint8_t unk00[0x6C];  // 00
    float unk6C;  // 6C
    float unk70;  // 70
    float unk74;  // 74
    float unk78;  // 78
    float unk7C;  // 7C
    float unk80;  // 80
    float unk84;  // 84
    float unk88;  // 88
};
static_assert(offsetof(UI_image2_160a600, unk6C) == 0x6C, "UI_image2_160a600::unk6C offset");
static_assert(offsetof(UI_image2_160a600, unk88) == 0x88, "UI_image2_160a600::unk88 offset");

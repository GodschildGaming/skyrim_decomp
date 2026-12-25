// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// UI_image15f5d70: EXE_RTTI STANDIN; a partial view of UI_image, the address ends the name
// SetSecondOfPairs15f5d70, SetFirstOfPairs15f5da0, a_first, a_second, a_third, a_fourth: GUESS(low)
// unk00, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88: GUESS(low); named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// The part of UI_image that holds four pairs of floats. The merged views of UI_image do not declare them.
// guess: one pair for each corner of the picture, since the drawing function passes them on pair by pair.
class UI_image15f5d70
{
public:
    void SetSecondOfPairs15f5d70(float a_first, float a_second, float a_third, float a_fourth);  // compared: 0x15f5d70
    void SetFirstOfPairs15f5da0(float a_first, float a_second, float a_third, float a_fourth);  // 0x15f5da0, compared in UI_image15f5d70_15f5da0.cpp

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
static_assert(offsetof(UI_image15f5d70, unk6C) == 0x6C, "UI_image15f5d70::unk6C offset");
static_assert(offsetof(UI_image15f5d70, unk88) == 0x88, "UI_image15f5d70::unk88 offset");

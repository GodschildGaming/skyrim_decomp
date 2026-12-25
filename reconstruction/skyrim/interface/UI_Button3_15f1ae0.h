// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UI_Button3: STANDIN EXE_RTTI; partial layout with only the members the compared code uses
// UI_button2, UI_button2::Function1609290, UI_button2::Function16091b0: from unmapped/support/UI_button2_1609b10.h, labelled there
// UI_Button3::Function15f1ae0, UI_Button3::Function15f1470, a_color: GUESS(low)
// unk00, unk70, unk78, background, backgroundColor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/UI_button2_1609b10.h"

// A partial view of the button class UI_Button3.
class UI_Button3
{
public:
    void Function15f1ae0(std::uint32_t a_color);  // compared: 0x15f1ae0

    // Presumably passes the packed colour on to the background image.
    void Function15f1470(std::uint32_t a_color);  // callee at 0x15f1470

    std::uint8_t  unk00[0x70];      // 00
    void*         background;       // 70
    std::uint8_t  unk78[0x28];      // 78
    std::uint32_t backgroundColor;  // A0
};
static_assert(offsetof(UI_Button3, background) == 0x70, "UI_Button3::background offset");
static_assert(offsetof(UI_Button3, backgroundColor) == 0xA0, "UI_Button3::backgroundColor offset");

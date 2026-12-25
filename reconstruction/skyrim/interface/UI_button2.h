// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_button2: EXE_RTTI
// kButtonKind, State, kState_Ready, kState_Off, kOffColor, kOffShade, Draw, Tick, HitTest, SetActive, Press, SetIconColor, unk58, state, unk64, icon, label, unk78, textColor, unk98, iconColor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_Text2.h"
#include "UI_element2.h"
#include "UI_image.h"

// Guess from the base class: a button of a dialog.
class UI_button2 : public UI_element2
{
public:
    // The kind this class gives its elements.
    static constexpr std::int32_t kButtonKind = 2;

    // Whether the button can be pressed.
    enum State : std::int32_t
    {
        kState_Ready = 0,
        kState_Off = 2
    };

    // The colour of the label and the shade of the icon while the button is off.
    static constexpr std::uint32_t kOffColor = 0x61A0A0A0;
    static constexpr float         kOffShade = 0.1f;

    virtual ~UI_button2();                                       // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void SetActive(bool a_active);                       // 06

    void Press();                              // callee at 0x1609bc0
    void SetIconColor(std::uint32_t a_color);  // callee at 0x16091b0

    std::uint64_t unk58;        // 58
    std::int32_t  state;        // 60
    std::uint32_t unk64;        // 64
    UI_image*     icon;         // 68
    UI_Text2*     label;        // 70
    std::uint8_t  unk78[0x1C];  // 78
    std::uint32_t textColor;    // 94
    std::uint32_t unk98;        // 98
    std::uint32_t iconColor;    // 9C
};
static_assert(offsetof(UI_button2, icon) == 0x68, "UI_button2::icon");
static_assert(offsetof(UI_button2, textColor) == 0x94, "UI_button2::textColor");

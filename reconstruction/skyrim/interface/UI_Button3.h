// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Button3: EXE_RTTI
// kButtonKind, HitTest, SetActive, MoveCentre, SetBounds, Width, Height, LabelText, label, Press, OnPress, a_action, SetState, SetSelected, a_selected, SetLabelText, SetIcon, a_icon, Scroll, a_across, a_down, labelTop, labelLeft, enabled, unk61, state, icon, actions, sound, textColor, dimColor, focusColor, greyColor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

#include "UI_Text.h"
#include "UI_image.h"

// A button with a label, an icon or both.
class UI_Button3 : public UI_element
{
public:
    // The kind this class gives its elements.
    static constexpr std::int32_t kButtonKind = 1;

    UI_Button3(UI_element* a_parent, std::uint32_t a_id, UIRect a_bounds);
    virtual ~UI_Button3();                                        // 00
    virtual bool  HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void  SetActive(bool a_active);                       // 06
    virtual void  MoveCentre(float a_x, float a_y);               // 07
    virtual void  SetBounds(const UIRect& a_bounds);              // 08
    virtual float Width();                                        // 0B
    virtual float Height();                                       // 0C

    const char* LabelText() const { return label ? label->label.c_str() : ""; }

    void Press();                                     // callee at 0x15f1da0
    void OnPress(std::function<void()> a_action);     // callee at 0x15f1e80
    void SetState(std::int32_t a_state);              // callee at 0x15f1f60
    void SetSelected(bool a_selected);                // callee at 0x15f2070
    void SetLabelText(const char* a_text);            // callee at 0x15f2210
    void SetIcon(UI_image* a_icon);
    void Scroll(float a_across, float a_down);        // callee at 0x15f1b00

    float                              labelTop;     // 58
    float                              labelLeft;    // 5C
    bool                               enabled;      // 60
    bool                               unk61;        // 61
    std::int32_t                       state;        // 64
    UI_Text*                           label;        // 68
    UI_image*                          icon;         // 70
    std::vector<std::function<void()>> actions;      // 78
    std::int32_t                       sound;        // 90
    std::uint32_t                      textColor;    // 94
    std::uint32_t                      dimColor;     // 98
    std::uint32_t                      focusColor;   // 9C
    std::uint32_t                      greyColor;    // A0
};
static_assert(offsetof(UI_Button3, actions) == 0x78, "UI_Button3::actions");
static_assert(sizeof(UI_Button3) == 0xA8, "UI_Button3 size");

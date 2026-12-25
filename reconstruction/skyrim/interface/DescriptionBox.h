// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DescriptionBox: EXE_RTTI
// kFaint, kFadeTime, kEndSpace, kScrollTime, Reset, Draw, Tick, HitTest, ScrollDown, ScrollOn, ScrollBack, ScrollEnd, height, text, extra, SetFocus, a_focus, fade, unk58, scroll, step, line, canScroll: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIAnimation.h"
#include "UI_element.h"

// A box with a long text that can be scrolled.
class DescriptionBox : public UI_element
{
public:
    // The strength of a box that has not the focus, and how long it takes to get to full strength.
    static constexpr float kFaint = 0.6f;
    static constexpr float kFadeTime = 0.15f;
    // The text may be scrolled this far past its end, and one scroll takes this long.
    static constexpr float kEndSpace = 250.0f;
    static constexpr float kScrollTime = 0.35f;

    virtual ~DescriptionBox();                                   // 00
    virtual void Reset();                                        // 01
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    void ScrollDown();
    void ScrollOn();    // callee at 0x15ea7d0
    void ScrollBack();  // callee at 0x15ea900

    // The scroll position at which the end of the text is in view.
    float ScrollEnd() const
    {
        const float height = text->bounds.Height() + extra;
        if (height < bounds.Height()) {
            return 0.0f;
        }
        return height - bounds.Height() + kEndSpace;
    }

    // Fades to full strength when the box gets the focus, and is faint at once when it loses it.
    void SetFocus(bool a_focus)
    {
        if (a_focus) {
            fade.Start(fade.value, 1.0f, kFadeTime, UIAnimation::kEase_5);
        } else {
            fade.Start(fade.value, kFaint, 0.0f, UIAnimation::kEase_Jump);
        }
    }

    std::uint8_t  unk58[0x48];  // 58
    UI_element*   text;         // A0
    UIAnimation   scroll;       // A8
    float         step;         // C4
    std::int32_t  line;         // C8
    float         extra;        // CC
    UIAnimation   fade;         // D0
    bool          canScroll;    // EC
};
static_assert(offsetof(DescriptionBox, scroll) == 0xA8, "DescriptionBox::scroll");
static_assert(offsetof(DescriptionBox, fade) == 0xD0, "DescriptionBox::fade");
static_assert(offsetof(DescriptionBox, canScroll) == 0xEC, "DescriptionBox::canScroll");

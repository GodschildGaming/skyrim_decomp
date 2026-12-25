// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrowScroller: EXE_RTTI
// Direction, kDirection_Back, kFaint, kFadeTime, Draw, Tick, HitTest, MoveCentre, OnPress, Highlight, a_highlight, strength, fade, direction, unk5C, button, picture, fadePicture: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "UIAnimation.h"
#include "UI_Button3.h"

// An arrow that moves a list or a page when it is pressed, with an optional picture that shows its strength.
class ArrowScroller : public UI_element
{
public:
    // Which way an arrow moves things. The other values are not used here.
    enum Direction : std::int32_t
    {
        kDirection_Back = 2
    };

    // The strength of an arrow that is not in use, and how long a change of strength takes.
    static constexpr float kFaint = 0.25f;
    static constexpr float kFadeTime = 0.25f;

    virtual ~ArrowScroller();                                    // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void MoveCentre(float a_x, float a_y);               // 07

    void OnPress(std::function<void()> a_action);

    // Fades to full strength or to the faint one.
    void Highlight(bool a_highlight)
    {
        const float strength = a_highlight ? 1.0f : kFaint;
        if (strength != fade.to) {
            fade.Start(fade.value, strength, kFadeTime, UIAnimation::kEase_1);
        }
    }

    std::int32_t  direction;    // 58
    std::uint32_t unk5C;        // 5C
    UI_Button3*   button;       // 60
    UI_image*     picture;      // 68
    UIAnimation   fade;         // 70
    bool          fadePicture;  // 8C
};
static_assert(offsetof(ArrowScroller, button) == 0x60, "ArrowScroller::button");
static_assert(offsetof(ArrowScroller, fade) == 0x70, "ArrowScroller::fade");

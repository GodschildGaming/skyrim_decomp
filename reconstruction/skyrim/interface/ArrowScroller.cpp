// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15ebdb0 ArrowScroller::Tick
// 0x15ebed0 ArrowScroller::OnPress
// 0x15ec050 ArrowScroller::HitTest
// kHalf, kShift: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15ebdb0 ?Tick@ArrowScroller@@UEAAXM@Z
// CI hash: 0x15ebed0 ?OnPress@ArrowScroller@@QEAAXV?$function@$$A6AXXZ@std@@@Z
// CI hash: 0x15ec050 ?HitTest@ArrowScroller@@UEAA_NAEBUUIPoint@@PEAUUIHit@@@Z
#include "ArrowScroller.h"

namespace
{
    constexpr float kHalf = 0.5f;
    // How far a strong arrow sits above a faint one.
    constexpr float kShift = 30.0f;
}

// Moves the strength on, then the picture and the button with it.
void ArrowScroller::Tick(float a_elapsed)
{
    fade.Advance(a_elapsed);
    const float strength = fade.value;
    if (fadePicture) {
        const float notNegative = strength > 0.0f ? strength : 0.0f;
        picture->alpha = notNegative < 1.0f ? notNegative : 1.0f;
        picture->Tick(a_elapsed);
    }
    if (visible) {
        button->Scroll(button->bounds.Width() * kHalf, button->bounds.Height() * kHalf - (strength - kFaint) * kShift);
        button->Tick(a_elapsed);
    }
}

// Runs the action when the button of the arrow is pressed.
void ArrowScroller::OnPress(std::function<void()> a_action)
{
    button->OnPress(a_action);
}

// Takes a point on the screen and asks the button. The arrow is hit even when the button is not.
bool ArrowScroller::HitTest(const UIPoint& a_point, UIHit* a_hit)
{
    UIPoint local = FromScreen(a_point);
    if (!bounds.Contains(local)) {
        return false;
    }
    local = local - bounds.Corner();
    if (button->HitTest(local, a_hit)) {
        a_hit->element = this;
        a_hit->kind = kind;
        a_hit->direction = direction;
        return true;
    }
    a_hit->kind = kind;
    return true;
}

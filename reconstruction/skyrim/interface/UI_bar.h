// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_bar: EXE_RTTI
// kBarKind, Draw, Tick, HitTest, MoveCentre, unk58, picture: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_image.h"

// A bar with a picture.
class UI_bar : public UI_element
{
public:
    // The kind this class gives its elements.
    static constexpr std::int32_t kBarKind = 0;

    UI_bar(UI_element* a_parent);
    virtual ~UI_bar();                              // 00
    virtual void Draw();                            // 02
    virtual void Tick(float a_elapsed);             // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void MoveCentre(float a_x, float a_y);  // 07

    void*     unk58;    // 58
    UI_image* picture;  // 60
};
static_assert(sizeof(UI_bar) == 0x68, "UI_bar size");

// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_element2: EXE_RTTI
// Draw, Tick, HitTest, SetParent, RemoveChild: GUESS(low)
#pragma once

#include "UI_element.h"

// Guess from the classes that derive from it: an element of the dialogs.
class UI_element2 : public UI_element
{
public:
    virtual ~UI_element2();                                      // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void SetParent(UI_element* a_parent);                // 09
    virtual void RemoveChild(UI_element* a_child);               // 0D
};
static_assert(sizeof(UI_element2) == 0x58, "UI_element2 size");

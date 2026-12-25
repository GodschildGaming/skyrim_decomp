// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_listEntry: EXE_RTTI
// a_content, Draw, Tick, HitTest, MoveCentre, Refresh, SetFocus, a_focus, Unknown10, Unknown11, UpdateContent, SetContent, content, unk60, unk88, unk8C, unk90, focusFade, unk144: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CreationInfo.h"
#include "UIAnimation.h"
#include "UI_element.h"

// One tile of a list.
class UI_listEntry : public UI_element
{
public:
    UI_listEntry(UI_element* a_parent, CreationInfo* a_content);  // callee at 0x1624e90
    virtual ~UI_listEntry();                         // 00
    virtual void Draw();                             // 02
    virtual void Tick(float a_elapsed);              // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void MoveCentre(float a_x, float a_y);   // 07
    virtual void Refresh();                          // 0E
    virtual void SetFocus(bool a_focus);             // 0F
    virtual void Unknown10();                        // 10
    virtual void Unknown11();                        // 11

    void UpdateContent(CreationInfo* a_content);

    // Shows another piece of content.
    void SetContent(CreationInfo* a_content)
    {
        content = a_content;
        Refresh();
    }

    CreationInfo* content;      // 58
    std::uint8_t  unk60[0x28];  // 60
    float         unk88;        // 88
    float         unk8C;        // 8C
    std::uint8_t  unk90[0x98];  // 90
    UIAnimation   focusFade;    // 128
    std::uint32_t unk144;       // 144
};
static_assert(offsetof(UI_listEntry, content) == 0x58, "UI_listEntry::content");
static_assert(offsetof(UI_listEntry, focusFade) == 0x128, "UI_listEntry::focusFade");
static_assert(sizeof(UI_listEntry) == 0x148, "UI_listEntry size");

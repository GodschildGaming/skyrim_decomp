// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder: EXE_RTTI
// Focus, kFocus_List, kFocus_Description, Draw, Tick, HitTest, Hover, FocusList, UpdateHints, list, focus, unk74, unk78, description: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DescriptionBox.h"
#include "LoadOrderBox.h"
#include "UI_page.h"

// Guess from the name alone: the load order page while the online store is out of reach.
class OfflineLoadOrder : public UI_page
{
public:
    // Which part of the page has the focus.
    enum Focus : std::int32_t
    {
        kFocus_List = 0,
        kFocus_Description = 1
    };

    virtual ~OfflineLoadOrder();                                 // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void Hover(UIHit* a_hit);                            // 0F

    void FocusList();
    void UpdateHints();

    LoadOrderBox*   list;         // 68
    std::int32_t    focus;        // 70
    std::uint32_t   unk74;        // 74
    std::uint64_t   unk78;        // 78
    DescriptionBox* description;  // 80
};
static_assert(offsetof(OfflineLoadOrder, description) == 0x80, "OfflineLoadOrder::description");

// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ViewAllEntry: EXE_RTTI
// kViewAllKind, Draw, Tick, Refresh, SetFocus, Unknown10, unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_listEntry.h"

// Guess from the name alone: the tile that opens the whole list.
class ViewAllEntry : public UI_listEntry
{
public:
    // The kind this class gives its elements.
    static constexpr std::int32_t kViewAllKind = 4;

    ViewAllEntry(UI_element* a_parent);
    virtual ~ViewAllEntry();             // 00
    virtual void Draw();                 // 02
    virtual void Tick(float a_elapsed);  // 03
    virtual void Refresh();              // 0E
    virtual void SetFocus(bool a_focus); // 0F
    virtual void Unknown10();            // 10

    void* unk148;  // 148
};
static_assert(offsetof(ViewAllEntry, unk148) == 0x148, "ViewAllEntry::unk148");

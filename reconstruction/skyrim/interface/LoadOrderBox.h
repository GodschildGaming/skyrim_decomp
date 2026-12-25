// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderBox: EXE_RTTI
// Reset, Draw, Tick, HitTest, Select, a_index, Entry, entries, selected, unk5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "LoadOrderEntry.h"

// The list of lines on a load order page.
class LoadOrderBox : public UI_element
{
public:
    virtual ~LoadOrderBox();                                     // 00
    virtual void Reset();                                        // 01
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    LoadOrderEntry* Select(std::uint32_t a_index);

    LoadOrderEntry* Entry(std::uint32_t a_index) const
    {
        return static_cast<LoadOrderEntry* const*>(entries.data)[a_index];
    }

    std::uint32_t             selected;     // 58
    std::uint8_t              unk5C[0x24];  // 5C
    BSTArray<LoadOrderEntry*> entries;      // 80
};
static_assert(offsetof(LoadOrderBox, entries) == 0x80, "LoadOrderBox::entries");

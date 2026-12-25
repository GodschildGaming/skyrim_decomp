// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the group table comes from the merged header of 0x81a870.
// SPDX-License-Identifier: CC0-1.0
// NiTPrimitiveArray_CombatGroup__: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTPrimitiveArray_CombatGroup___852450, Function852450, unk00, groups, unk10, end, a_source: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_81a870.h"

// An array of combat groups; the merged views of this class have other entry types.
class NiTPrimitiveArray_CombatGroup___852450
{
public:
    // Returns the lowest value that a group of the array holds for a_source, or the default value.
    float Function852450(void* a_source) const;  // compared: 0x852450

    void*          unk00;   // 00
    Table_81a870** groups;  // 08
    std::uint16_t  unk10;   // 10
    std::uint16_t  end;     // 12
};
static_assert(offsetof(NiTPrimitiveArray_CombatGroup___852450, groups) == 0x08, "groups offset");
static_assert(offsetof(NiTPrimitiveArray_CombatGroup___852450, end) == 0x12, "end offset");

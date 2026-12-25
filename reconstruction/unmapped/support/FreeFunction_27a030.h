// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MapForm_27a030: STANDIN GUESS(low)
// formID, g_formMap, g_formMapLocked, FreeFunction_27a030, a_form, a_value, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Function_27a850.h"
#include "Function_27b300.h"

// The part of a form that is read here.
struct MapForm_27a030
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(MapForm_27a030, formID) == 0x14, "MapForm_27a030::formID offset");

// Two views of one map: removing starts at the word in front of the table, setting at the table.
extern Function_27b300 g_formMapLocked;  // global at 0x207aef0
extern Function_27a850 g_formMap;        // global at 0x207aef8

void FreeFunction_27a030(const MapForm_27a030* a_form, std::uint64_t a_value);  // compared: 0x27a030

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x3e82c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e8360 TESRace_3e8360::Function3e8360
// CI hash: 0x3e8360 ?Function3e8360@TESRace_3e8360@@QEBA_NI@Z
// Adapted bodies: the compared body, from its twin 0x3e82c0 (skyrim_shared/actors/TESRace_3e82c0)
#include "TESRace_3e8360.h"

// Tells whether the race can use the equipment type with this index.
bool TESRace_3e8360::Function3e8360(std::uint32_t a_index) const
{
    return (validEquipTypes & (std::uint32_t{1} << a_index)) != 0;
}

// Source exposure: mixed (the pinned image listing; names from the 2013 symbol map; community declarations through the included header).
// Code origin: adapted from the matched twin 0xf718f0 (unmapped/support/FreeFunction_f718f0); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRotData_f86a30: GUESS(low); a view of NiRotData that adds one method
// NiRotData: EXE_RTTI; declared in the included header with its members
// ReplaceAnim: SYMBOLS(tesv-2013-map); the address lies between other functions of NiRotData, in the order of the map
// NiRotKey: SYMBOLS(fo4-pdb); declared in the included header
// g_keySizes331eb8c, a_keys, a_numKeys, a_type: GUESS(low)
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/NiRotData_f86840.h"

// guess: the size in bytes of one key, for every key type.
extern const std::uint8_t g_keySizes331eb8c[];

// NiRotData_f86840.h declares the members and the factories of NiRotData, but not ReplaceAnim.
class NiRotData_f86a30 : public NiRotData
{
public:
    void ReplaceAnim(NiRotKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);  // compared: 0xf86a30
};
static_assert(sizeof(NiRotData_f86a30) == sizeof(NiRotData), "the view adds no members");

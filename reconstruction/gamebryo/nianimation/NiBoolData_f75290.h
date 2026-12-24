// Source exposure: mixed (the pinned image listing; names from the 2013 symbol map; community declarations through the included header).
// Code origin: adapted from the matched twin 0xf718f0 (unmapped/support/FreeFunction_f718f0); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoolData_f75290: GUESS(low); a view of NiBoolData that adds one method
// NiBoolData: EXE_RTTI; declared in the included header with its members
// ReplaceAnim: SYMBOLS(tesv-2013-map); the address lies between other functions of NiBoolData, in the order of the map
// NiBoolKey: SYMBOLS(fo4-pdb); declared in the included header
// g_keySizes331eb9e, a_keys, a_numKeys, a_type: GUESS(low)
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/NiBoolData_f750c0.h"

// guess: the size in bytes of one key, for every key type.
extern const std::uint8_t g_keySizes331eb9e[];

// NiBoolData_f750c0.h declares the members and the factories of NiBoolData, but not ReplaceAnim.
class NiBoolData_f75290 : public NiBoolData
{
public:
    void ReplaceAnim(NiBoolKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);  // compared: 0xf75290
};
static_assert(sizeof(NiBoolData_f75290) == sizeof(NiBoolData), "the view adds no members");

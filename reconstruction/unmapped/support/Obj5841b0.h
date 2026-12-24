// Source exposure: mixed (community declarations, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5841b0, Obj5841b0::HasName, unk00, names, a_name: GUESS(low)
#pragma once

#include "../../skyrim_shared/forms/TESIdleForm_3b8110.h"

#include <vector>

// Holds a list of names.
class Obj5841b0
{
public:
    bool HasName(const char* a_name);  // compared: 0x5841b0

    std::uint8_t         unk00[0x10];  // 00
    std::vector<BSString> names;       // 10
};

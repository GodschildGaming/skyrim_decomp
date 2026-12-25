// Source exposure: mixed (community declarations and class names from the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItemEntry_955a50, MagicItemEntry_955a50::~MagicItemEntry_955a50, item, value: GUESS(low) STANDIN
// MagicItemData, BSString: declared and labelled in the included merged MagicItemData_9565b0.h
#pragma once

#include <cstddef>

#include "../../bsscaleform/GFxValue.h"
#include "MagicItemData_9565b0.h"

// The data of a listed spell or potion with the script value that shows it.
class MagicItemEntry_955a50
{
public:
    ~MagicItemEntry_955a50();

    MagicItemData item;   // 00
    GFxValue      value;  // 20
};
static_assert(offsetof(MagicItemEntry_955a50, value) == 0x20, "MagicItemEntry_955a50::value offset");

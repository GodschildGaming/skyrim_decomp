// Source exposure: mixed (the pinned image listing; the merged thread table header, whose declarations come from CommonLibSSE-NG).
// Code origin: adapted from this author's own unit for 0x19a7e0 (same change); only the class differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Record_19a800, unk00, unk08, unk10, slot, a_first, a_second, a_third: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstddef>

#include "ThreadTable_19a6e0.h"

class Record_19a800
{
public:
    Record_19a800(void* a_first, void* a_second, void* a_third);

    void*      unk00;  // 00
    void*      unk08;  // 08
    void*      unk10;  // 10
    Slot19a6e0 slot;  // 18, guess: a slot of the thread table next to this class, by its two cleared fields
};
static_assert(sizeof(Record_19a800) == 0x28, "Record_19a800 size");
static_assert(offsetof(Record_19a800, slot) == 0x18, "slot offset");

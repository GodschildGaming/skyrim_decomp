// Source exposure: mixed (the pinned image listing; the merged thread table header, whose declarations come from CommonLibSSE-NG).
// Code origin: adapted from this author's own unit for 0x19a7e0 (same change); only the class and the slot type differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Record_59da90, unk00, unk08, unk10, slot, a_first, a_second, a_third: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstddef>

#include "ThreadTable_59d9a0.h"

class Record_59da90
{
public:
    Record_59da90(void* a_first, void* a_second, void* a_third);

    void*      unk00;  // 00
    void*      unk08;  // 08
    void*      unk10;  // 10
    Slot59d9a0 slot;  // 18, guess: a slot of the thread table next to this class, by its two cleared fields
};
static_assert(sizeof(Record_59da90) == 0x28, "Record_59da90 size");
static_assert(offsetof(Record_59da90, slot) == 0x18, "slot offset");

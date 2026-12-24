// Source exposure: mixed (the pinned image listing; the merged thread table header, whose declarations come from CommonLibSSE-NG).
// Code origin: adapted from this author's own unit for 0x19a7e0 (same change); only the class differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19a800 Record_19a800::Record_19a800
// CI hash: 0x19a800 ??0Record_19a800@@QEAA@PEAX00@Z
// Adapted bodies: the compared body, from its twin 0x19a7e0 (bscore/Record_19a7e0), same change.
#include "Record_19a800.h"

// Stores the three arguments and starts with an unused slot.
Record_19a800::Record_19a800(void* a_first, void* a_second, void* a_third) :
    unk00(a_first),
    unk08(a_second),
    unk10(a_third)
{
}

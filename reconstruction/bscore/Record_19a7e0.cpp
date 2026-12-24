// Source exposure: mixed (the pinned image listing; the merged thread table header, whose declarations come from CommonLibSSE-NG).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19a7e0 Record_19a7e0::Record_19a7e0
// CI hash: 0x19a7e0 ??0Record_19a7e0@@QEAA@PEAX00@Z
// Adapted bodies: none.
#include "Record_19a7e0.h"

// Stores the three arguments and starts with an unused slot.
Record_19a7e0::Record_19a7e0(void* a_first, void* a_second, void* a_third) :
    unk00(a_first),
    unk08(a_second),
    unk10(a_third)
{
}

// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xbaf2a0 CountedEntrybaf2a0::CountedEntrybaf2a0
// CI hash: 0xbaf2a0 ??0CountedEntrybaf2a0@@QEAA@AEBU0@@Z
// Adapted bodies: none.
#include "CountedEntrybaf2a0.h"

// Copies the two numbers and shares the object.
CountedEntrybaf2a0::CountedEntrybaf2a0(const CountedEntrybaf2a0& a_rhs) :
    unk00(a_rhs.unk00),
    unk08(a_rhs.unk08)
{
    unk10 = a_rhs.unk10;
}

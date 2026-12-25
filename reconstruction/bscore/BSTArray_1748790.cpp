// Source exposure: mixed (community headers; community source; the pinned image listing).
// Code origin: the teardown code follows from the types of the three global arrays; the array template and the counted object come from the merged headers bscore/BSTArray_585690.h and unmapped/support/Obj2b9d90.h, and the element destructors follow Entry2b9d90::~Entry2b9d90 of the second.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1748790 g_array31df168 (teardown)
// 0x1794a10 g_array3230788 (teardown)
// 0x179d400 g_array3245540 (teardown)
// CI hash: 0x1748790 ??__Fg_array31df168@@YAXXZ
// CI hash: 0x1794a10 ??__Fg_array3230788@@YAXXZ
// CI hash: 0x179d400 ??__Fg_array3245540@@YAXXZ
// Adapted bodies: BSTArray::~BSTArray, from bscore/BSTArray_585690.h; Entry1794a10::~Entry1794a10 and Entry179d400::~Entry179d400, from Entry2b9d90::~Entry2b9d90 in unmapped/support/Obj2b9d90.h, itself shaped like NiPointer::~NiPointer (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, MIT)
#include "BSTArray_1748790.h"

// At exit each array gives back the counts its elements hold, then frees its storage.
BSTArray<Entry2b9d90> g_array31df168;
BSTArray<Entry1794a10> g_array3230788;
BSTArray<Entry179d400> g_array3245540;

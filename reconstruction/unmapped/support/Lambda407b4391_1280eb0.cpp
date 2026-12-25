// Source exposure: mixed (executable RTTI; the pinned image listing; through MemoryManager.h, community headers).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template, types as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1280eb0 std::shared_ptr<unsigned char>::_Setpd<unsigned char*, Lambda407b4391>
// CI hash: 0x1280eb0 ??$_Setpd@PEAEULambda407b4391@@@?$shared_ptr@E@std@@AEAAXPEAEULambda407b4391@@@Z
#include "Lambda407b4391_1280eb0.h"

// Takes ownership of a byte buffer that the lambda gives back to the game heap.
template void std::shared_ptr<unsigned char>::_Setpd<unsigned char*, Lambda407b4391>(unsigned char*, Lambda407b4391);

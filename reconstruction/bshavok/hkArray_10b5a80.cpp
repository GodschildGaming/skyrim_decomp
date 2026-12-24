// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: the instantiation follows the matched twin 0x10ec100 (bshavok/hkArray_10ec100); the swap itself is in the merged hkArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b5a80 hkArray<SwapElement10b5a80>::swap
// CI hash: 0x10b5a80 ?swap@?$hkArray@USwapElement10b5a80@@@@QEAAXAEAU1@@Z
// Adapted bodies: the instantiation, from its twin 0x10ec100 (bshavok/hkArray_10ec100.cpp).
#include "hkArray_10b5a80.h"

// One instance of the array swap, for an element type that is not identified.
template void hkArray<SwapElement10b5a80>::swap(hkArray<SwapElement10b5a80>& a_other);

// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the order of the two releases follows the matched 0xc68b00 (reconstruction/unmapped/support/Ownerc68b00_c68b00.cpp), the release itself is the one of the included hkHeapArray_b96a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc6e050 ArrayPairc6e050::ClearAndDeallocate
// CI hash: 0xc6e050 ?ClearAndDeallocate@ArrayPairc6e050@@QEAAXXZ
// Adapted bodies: the order of the two releases, from the twin 0xc68b00 (reconstruction/unmapped/support/Ownerc68b00_c68b00.cpp).
#include "ArrayPairc6e050.h"

// Gives back the storage of both arrays, the later one first.
void ArrayPairc6e050::ClearAndDeallocate()
{
    unk18.ClearAndDeallocate();
    unk08.ClearAndDeallocate();
}

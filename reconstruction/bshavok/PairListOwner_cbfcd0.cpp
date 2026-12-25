// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcbfcd0 PairListOwner_cbfcd0::Functioncbfcd0
// CI hash: 0xcbfcd0 ?Functioncbfcd0@PairListOwner_cbfcd0@@QEAAXPEAX0@Z
// 0xcbfde0 PairListOwner_cbfcd0::Functioncbfde0
// CI hash: 0xcbfde0 ?Functioncbfde0@PairListOwner_cbfcd0@@QEAAXPEAX0@Z
// Adapted bodies: none.
#include "PairListOwner_cbfcd0.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Appends one pair to a list, which grows when it is full.
inline void AppendPair_cbfcd0(hkArray<PointerPair_cbfcd0>& a_pairs, void* a_first, void* a_second)
{
    if (a_pairs._size == (a_pairs._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_pairs, sizeof(PointerPair_cbfcd0));
    }
    PointerPair_cbfcd0& pair = a_pairs._data[a_pairs._size++];
    pair.first = a_first;
    pair.second = a_second;
}

// Adds a pair to the first list.
void PairListOwner_cbfcd0::Functioncbfcd0(void* a_first, void* a_second)
{
    AppendPair_cbfcd0(pairs78, a_first, a_second);
}

// Adds a pair to the second list.
void PairListOwner_cbfcd0::Functioncbfde0(void* a_first, void* a_second)
{
    AppendPair_cbfcd0(pairs88, a_first, a_second);
}

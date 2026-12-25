// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc10e90 PairCollector_c10e90<1>::Add
// CI hash: 0xc10e90 ?Add@?$PairCollector_c10e90@$00@@SAXPEBUCollidingPart_c10e90@@0PEAU?$hkArray@UObjectPair_c10e90@@@@@Z
// 0xc10f10 PairCollector_c10e90<2>::Add
// CI hash: 0xc10f10 ?Add@?$PairCollector_c10e90@$01@@SAXPEBUCollidingPart_c10e90@@0PEAU?$hkArray@UObjectPair_c10e90@@@@@Z
// Adapted bodies: none.
#include "PairCollector_c10e90.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Appends the objects of two parts to the list of pairs, growing the list first when it is full.
template <int Use>
void PairCollector_c10e90<Use>::Add(const CollidingPart_c10e90* a_first, const CollidingPart_c10e90* a_second, hkArray<ObjectPair_c10e90>* a_pairs)
{
    if (a_pairs->_size == (a_pairs->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), a_pairs, sizeof(ObjectPair_c10e90));
    }
    ObjectPair_c10e90& pair = a_pairs->_data[a_pairs->_size++];
    pair.first = a_first->object;
    pair.second = a_second->object;
}

template class PairCollector_c10e90<1>;
template class PairCollector_c10e90<2>;

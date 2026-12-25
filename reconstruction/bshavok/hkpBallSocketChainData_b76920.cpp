// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb76920 hkpBallSocketChainData_b76920::AddLink
// CI hash: 0xb76920 ?AddLink@hkpBallSocketChainData_b76920@@QEAAXAEBT__m128@@0@Z
// Adapted bodies: none.
#include "hkpBallSocketChainData_b76920.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Adds one link at the end of the chain.
void hkpBallSocketChainData_b76920::AddLink(const __m128& a_pointOnA, const __m128& a_pointOnB)
{
    hkArray<Link>& array = links;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(Link));
    }
    Link& link = array._data[array._size++];
    link.pointOnA = a_pointOnA;
    link.pointOnB = a_pointOnB;
}

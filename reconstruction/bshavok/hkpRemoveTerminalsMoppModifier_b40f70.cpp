// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers; sibling symbol-file names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; the growth step follows reconstruction/unmapped/support/hkDefaultError_ab8120.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb40f70 hkpRemoveTerminalsMoppModifier::addTerminalRemoveInfo
// CI hash: 0xb40f70 ?addTerminalRemoveInfo@hkpRemoveTerminalsMoppModifier@@UEAAXI@Z
// Adapted bodies: the growth step of the append, from the twin 0xab8120 (reconstruction/unmapped/support/hkDefaultError_ab8120.cpp).
#include "hkpRemoveTerminalsMoppModifier_b40f70.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Records a place: appends an entry with its low byte clear and the value in the other three.
void hkpRemoveTerminalsMoppModifier::addTerminalRemoveInfo(std::uint32_t a_offset)
{
    hkArray<TerminalRemoveInfo>& array = infos;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(TerminalRemoveInfo));
    }
    TerminalRemoveInfo& info = array._data[array._size++];
    info.unk0 = 0;
    info.offset = a_offset;
}

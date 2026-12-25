// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and sibling symbol-file names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcc1470 hkXmlStreamParsercc1470::AddRange
// CI hash: 0xcc1470 ?AddRange@hkXmlStreamParsercc1470@@QEAAXXZ
// Adapted bodies: none.
#include "hkXmlStreamParsercc1470.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Notes where the piece that was just read begins and ends.
void hkXmlStreamParsercc1470::AddRange()
{
    hkArray<TextRangecc1470>& array = ranges;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(TextRangecc1470));
    }
    TextRangecc1470& range = array._data[array._size++];
    range.begin = unk6C - unk68;
    range.end = static_cast<std::int32_t>(unk70 - unk78 - unk68);
}

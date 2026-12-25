// Source exposure: mixed (the pinned image listing; community declarations through leaves/BSTArrayPush_02.h).
// Code origin: adapted from the merged unit leaves/BSTArrayPush_02: the same function for another element type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3deed0 BSTArrayPush_02_ns::HeapArray<Record3deed0>::Push
// CI hash: 0x3deed0 ?Push@?$HeapArray@URecord3deed0@@@BSTArrayPush_02_ns@@QEAAIAEBURecord3deed0@@@Z
// Adapted bodies: the compared body, from its twin 0x2fe350 (reconstruction/leaves/BSTArrayPush_02.cpp)
#include "Record3deed0_3deed0.h"

// Makes room for one more record, copies the new one into it and returns its index, or all ones when there is no room.
template <>
unsigned BSTArrayPush_02_ns::HeapArray<Record3deed0>::Push(const Record3deed0& value)
{
    const unsigned index = Reserve(HeapArrayFunctor(this), capacity, sizeof(Record3deed0));
    if (index != 0xFFFFFFFF) {
        CopyRange(data + index, &value, 1);
    }
    return index;
}

// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: adapted from the merged twin skyrim/ai/movement/MovementControllerAI_12134a0.h and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x124abb0 SmallArray124abb0::AddSlot
// CI hash: 0x124abb0 ?AddSlot@SmallArray124abb0@@QEAAIXZ
// Adapted bodies: SmallArray124abb0::AddSlot, after RegistryArray::AddSlot of reconstruction/skyrim/ai/movement/MovementControllerAI_12134a0.h
#include "SmallArray124abb0.h"

// Makes room for one more element and returns its index.
std::uint32_t SmallArray124abb0::AddSlot()
{
    return AddUninitialized(BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<0x78>>(this), slotCount, kElementSize124abb0);
}

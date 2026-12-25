// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: adapted from the merged twin skyrim/ai/movement/MovementControllerAI_12134a0.h and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArray124abb0, AddSlot, kElementSize124abb0: GUESS(low) STANDIN; the element type is unknown
// BSTArrayBase, BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: EXE_RTTI; from skyrim/ai/movement/MovementControllerAI_12134a0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/ai/movement/MovementControllerAI_12134a0.h"

constexpr std::uint32_t kElementSize124abb0 = 0x0C;

// A small array that keeps up to ten elements inside itself.
class SmallArray124abb0 : public BSTSmallArrayHeapAllocator<0x78>, public BSTArrayBase
{
public:
    std::uint32_t AddSlot();  // compared: 0x124abb0
};
static_assert(sizeof(SmallArray124abb0) == 0x88, "SmallArray124abb0 size");

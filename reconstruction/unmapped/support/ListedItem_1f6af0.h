// Source exposure: mixed (the pinned image listing; community declarations and symbol names through BSTEventSource.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ListedItem_1f6af0, Target_1f6af0, IsListed, unk00, target: GUESS(low) STANDIN
// g_targets21a3d88: GUESS(low) STANDIN; named after its address
// event_source_send::BSTArray, event_source_send::Find: from leaves/BSTEventSource.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/BSTEventSource.h"

class Target_1f6af0;

extern event_source_send::BSTArray<Target_1f6af0*> g_targets21a3d88;  // data at 0x21a3d88

// Refers to something that can also be in the global list.
class ListedItem_1f6af0
{
public:
    bool IsListed() const;

    std::uint8_t   unk00[0x10];  // 00
    Target_1f6af0* target;       // 10
};
static_assert(offsetof(ListedItem_1f6af0, target) == 0x10, "target offset");

// Source exposure: mixed (image RTTI; the pinned image listing; community headers through the included header).
// Code origin: adapted from its matched twin 0x121ad50 (reconstruction/skyrim/ai/movement/MovementMessage_121ad50.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpDefaultWorldMemoryWatchDog_b7a1f0: EXE_RTTI STANDIN; the class of the table that the constructor stores, without hkWorldMemoryAvailableWatchDog between it and its base
// value10, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// The merged hkpDefaultWorldMemoryWatchDog has only the constructor for loaded objects.
class hkpDefaultWorldMemoryWatchDog_b7a1f0 : public hkReferencedObjectInlineView
{
public:
    explicit hkpDefaultWorldMemoryWatchDog_b7a1f0(std::int32_t a_value);  // compared: 0xb7a1f0
    ~hkpDefaultWorldMemoryWatchDog_b7a1f0() override;  // declared only

    std::int32_t value10;  // 10
};
static_assert(offsetof(hkpDefaultWorldMemoryWatchDog_b7a1f0, value10) == 0x10, "value10 offset");

// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the twin 0x12af040 (unmapped/support/FreeFunction_12af040); array and element types from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x533bf0 Function533bf0
// CI hash: 0x533bf0 ?Function533bf0@@YAXPEAV?$BSTArray@VBGSStoryEvent@@@@II@Z
// Adapted bodies: the compared body, from its twin 0x12af040 (unmapped/support/FreeFunction_12af040)
#include "FreeFunction_533bf0.h"

#include <new>

// Constructs a_count story events in the array's storage, beginning at index a_start.
void Function533bf0(BSTArray<BGSStoryEvent>* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    BGSStoryEvent* first = static_cast<BGSStoryEvent*>(a_array->data) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (&first[i]) BGSStoryEvent();
    }
}

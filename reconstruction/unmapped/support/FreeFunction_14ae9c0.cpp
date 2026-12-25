// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0xfffef0 (reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffef0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ae9c0 Function14ae9c0
// Adapted bodies: none
#include "FreeFunction_14ae9c0.h"

// Destroys a_count entries starting at a_start; the entries stay in the array's storage.
void Function14ae9c0(Array14ae9c0* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Entry14ae9c0* entry = &a_array->entries[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~Entry14ae9c0();
        ++entry;
    }
}

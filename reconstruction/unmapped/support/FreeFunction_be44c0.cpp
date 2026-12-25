// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x14c99d0 (reconstruction/unmapped/support/FreeFunction_14c99d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe44c0 Functionbe44c0
// Adapted bodies: none
#include "FreeFunction_be44c0.h"

#include <new>

// Default-constructs a_count strings starting at a_start in the array's storage.
void Functionbe44c0(Arraybe44c0* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Stringbe44c0* string = &a_array->strings[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (string) Stringbe44c0;
        ++string;
    }
}

// Source exposure: mixed (CrashLogger PDB names through an included header; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged Function1612990 in FreeFunction_1612990.cpp
// SPDX-License-Identifier: CC0-1.0
// InfiniteList_1612c70, entries, selectedIndex, Slot11: from InfiniteList_1612c70.h, labelled there
// Obj1613940, Function1613940, unk00: GUESS(low) STANDIN; the owner is unknown, the merged Function1613ba0 also reads a list at 0x68
// Obj1613940::list68: GUESS(medium)
#pragma once

#include <cstddef>
#include <cstdint>

#include "InfiniteList_1612c70.h"

// Partial: only the list pointer is known.
class Obj1613940
{
public:
    void* Function1613940() const;  // compared: 0x1613940

    std::uint8_t unk00[0x68];      // 00
    InfiniteList_1612c70* list68;  // 68
};
static_assert(offsetof(Obj1613940, list68) == 0x68, "list68 offset");

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Element_c42e80, unk00, unk08: GUESS(low); the element type is not identified
// ElementArray_c42e20, InnerArray_c42e20: declared and labelled in the included header
// Adapted bodies: none

#pragma once

#include <cstdint>

#include "ElementArray_c42e20.h"

// guess: the elements of another array, with the same layout.
struct Element_c42e80
{
    std::uint64_t     unk00;  // 00
    InnerArray_c42e20 unk08;  // 08
};
static_assert(sizeof(Element_c42e80) == 0x20, "Element_c42e80 size");

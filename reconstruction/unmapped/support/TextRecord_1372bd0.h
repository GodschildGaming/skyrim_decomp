// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextRecord_1372bd0, Create, numbers, text: GUESS(low) STANDIN; what the numbers stand for is not known
// EmptyText139e8f0, NumberPair139e8f0, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <new>

#include "EmptyText139e8f0.h"
#include "FreeFunction_14261c0.h"

// A text with two numbers.
class TextRecord_1372bd0
{
public:
    static TextRecord_1372bd0* Create();

    NumberPair139e8f0      numbers;  // 00
    EmptyText139e8f0<0x28> text;     // 10
};
static_assert(sizeof(TextRecord_1372bd0) == 0x58, "TextRecord_1372bd0 size");

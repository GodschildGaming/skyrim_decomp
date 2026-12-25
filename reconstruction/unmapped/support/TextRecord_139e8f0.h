// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextRecord_139e8f0, Create, Construct, unk00, text, numbers, a_memory: GUESS(low) STANDIN; what the numbers stand for is not known
// EmptyText139e8f0, NumberPair139e8f0, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>
#include <new>

#include "EmptyText139e8f0.h"
#include "FreeFunction_14261c0.h"

// A text with three numbers.
class TextRecord_139e8f0
{
public:
    static TextRecord_139e8f0* Create();
    static TextRecord_139e8f0* Construct(void* a_memory);

    std::uint64_t          unk00;    // 00
    EmptyText139e8f0<0x50> text;     // 08
    NumberPair139e8f0      numbers;  // 78
};
static_assert(sizeof(TextRecord_139e8f0) == 0x88, "TextRecord_139e8f0 size");

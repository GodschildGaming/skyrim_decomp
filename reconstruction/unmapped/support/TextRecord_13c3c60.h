// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextRecord_13c3c60, Create, text: GUESS(low) STANDIN; what the record is for is not known
// EmptyText139e8f0, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <new>

#include "EmptyText139e8f0.h"
#include "FreeFunction_14261c0.h"

// A long text in memory of its own.
class TextRecord_13c3c60
{
public:
    static TextRecord_13c3c60* Create();

    EmptyText139e8f0<0x7D0> text;  // 00
};
static_assert(sizeof(TextRecord_13c3c60) == 0x7F0, "TextRecord_13c3c60 size");

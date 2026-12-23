// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1337000, Buffer_1337000, begin_1337000, end_1337000, limit_1337000, count_1337000, inlineEntries_1337000, CopyRange_1337000: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_1337000
{
    void** begin_1337000;
    void** end_1337000;
    void** limit_1337000;
    std::size_t count_1337000;
// Inline storage extends to the end of the allocation.
    void* inlineEntries_1337000[];
};

extern "C" void CopyRange_1337000(Buffer_1337000*, const Buffer_1337000*);

Buffer_1337000* Function1337000(Buffer_1337000* dest, const Buffer_1337000* source);

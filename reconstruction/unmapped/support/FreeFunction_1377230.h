// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1377230, Entry1377230, List1377230, metadata, length, text, count, entries, CopyText1377230: GUESS(low)
#pragma once

#include <cstddef>

struct Entry1377230
{
    std::size_t metadata;
    std::size_t length;
    char text[32];
};

struct List1377230
{
    std::size_t count;
    Entry1377230 entries[];
};

extern "C" void CopyText1377230(Entry1377230*, const char*, std::size_t);

List1377230* Function1377230(List1377230* destination, const List1377230* source);

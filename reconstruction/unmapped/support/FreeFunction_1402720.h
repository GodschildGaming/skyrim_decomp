// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1402720, Item1402720, Buffer1402720, data, first, last, limit, Destroy1402720, g_allocate1402720, g_release1402720, Release1402720, DestroyRange1402720: GUESS(low)
#pragma once

#include <cstddef>

struct Item1402720 {
    char data[0xc0];
};
struct Buffer1402720 {
    Item1402720* first;
    Item1402720* last;
    Item1402720* limit;
};

extern "C" void Destroy1402720(Item1402720*, unsigned);
extern "C" void* (*g_allocate1402720)(std::size_t);
extern "C" void (*g_release1402720)(void*);

void Function1402720(Buffer1402720* buffer, Item1402720* storage, std::size_t size, std::size_t capacity);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1459c40, Item1459c40, storage, Buffer1459c40, begin, end, limit, count, local, Destroy1459c40, buffer: GUESS(low)
#pragma once

struct Item1459c40 {
    unsigned char storage[80];
};

struct Buffer1459c40 {
    Item1459c40* begin;
    Item1459c40* end;
    Item1459c40* limit;
    unsigned long long count;
    Item1459c40 local[];
};

extern "C" void Destroy1459c40(Item1459c40*);

void Function1459c40(Buffer1459c40* buffer);

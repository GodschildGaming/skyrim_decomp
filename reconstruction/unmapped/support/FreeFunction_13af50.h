// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13af50, Entry13af50, storage, Range13af50, first, last, limit, Destroy13af50: GUESS(low)
#pragma once

#include <memory>

struct Entry13af50 {
    unsigned char storage[88];
};

struct Range13af50 {
    Entry13af50* first;
    Entry13af50* last;
    Entry13af50* limit;
};

extern "C" void Destroy13af50(Entry13af50*, Entry13af50*);

void Function13af50(Range13af50* range);

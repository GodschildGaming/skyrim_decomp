// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117db0, Item117db0, Vector117db0, Destroy117db0, storage, first, last, limit: GUESS(low)
#pragma once

#include <memory>

struct Item117db0 {
    unsigned char storage[16];
};

struct Vector117db0 {
    Item117db0* first;
    Item117db0* last;
    Item117db0* limit;
};

void Destroy117db0(Item117db0* first, Item117db0* last);

void Function117db0(Vector117db0* items, Item117db0* replacement, std::size_t size, std::size_t capacity);  // compared: 0x117db0

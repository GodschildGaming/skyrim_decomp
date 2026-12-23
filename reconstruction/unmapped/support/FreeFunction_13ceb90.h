// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13ceb90, Item13ceb90, Guard13ceb90, begin, current, allocator, construct13ceb90, destroy13ceb90, storage: GUESS(low)
#pragma once

struct Item13ceb90 {
    char storage[0x760];
};

void construct13ceb90(void*, Item13ceb90*, const Item13ceb90*);
extern "C" void destroy13ceb90(void*, Item13ceb90*);

struct Guard13ceb90 {
    Item13ceb90* begin;
    Item13ceb90* current;
    void* allocator;

    Guard13ceb90(Item13ceb90* output, void* owner)
        : begin(output), current(output), allocator(owner) {}

    ~Guard13ceb90()
    {
        while (begin != current)
            destroy13ceb90(allocator, begin++);
    }
};

Item13ceb90* Function13ceb90(const Item13ceb90* first, const Item13ceb90* last, Item13ceb90* output, void* allocator);

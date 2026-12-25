// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1295800, Item_1295800, VecBase_1295800, Count_1295800, Array_1295800, g_tag_1ad3e34, FreeFactions_ce0ed0, Populate_a70300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_1295800 {
    std::uint8_t unk00[0x10];

    ~Item_1295800();
};
static_assert(sizeof(Item_1295800) == 0x10, "Item_1295800 size mismatch");

struct VecBase_1295800;

void FreeFactions_ce0ed0(VecBase_1295800* base);

struct VecBase_1295800 {
    Item_1295800* data;
    std::uint8_t unk08[0x08];

    VecBase_1295800();
    ~VecBase_1295800();
};
static_assert(sizeof(VecBase_1295800) == 0x10, "VecBase_1295800 size mismatch");
static_assert(offsetof(VecBase_1295800, data) == 0x00, "VecBase_1295800::data offset mismatch");

struct Count_1295800 {
    std::uint32_t value;

    Count_1295800();
    ~Count_1295800();
};
static_assert(sizeof(Count_1295800) == 0x04, "Count_1295800 size mismatch");

struct Array_1295800 : VecBase_1295800 {
    Count_1295800 count;

    // Destroys each element, releases the backing buffer, and resets the element count.
    ~Array_1295800()
    {
        if (data != nullptr) {
            std::uint32_t n = count.value;
            Item_1295800* elem = data;
            std::uint32_t i = 0;
            if (n != 0) {
                do {
                    elem->~Item_1295800();
                    ++elem;
                    ++i;
                } while (i < n);
            }
            FreeFactions_ce0ed0(this);
            count.value = 0;
        }
    }
};
static_assert(offsetof(Array_1295800, count) == 0x10, "Array_1295800::count offset mismatch");

extern const char g_tag_1ad3e34[];

void Populate_a70300(void* target, const char* tag, Array_1295800* outArray, bool flag);
bool Function1295800(void* target);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerArray62a5e0, ArrayStorage62a5e0, unk0C, DeleteAll, Release, Item62a5e0, Item3db6b0, items, capacity, count, unk00, a_free, item, last: GUESS(low) STANDIN; the owners and the item classes are not identified
#pragma once

#include <cstddef>
#include <cstdint>

// The items of the first array.
class Item62a5e0
{
public:
    ~Item62a5e0();  // destructor at 0x614570

    std::uint64_t unk00[15];  // 00
};
static_assert(sizeof(Item62a5e0) == 0x78, "Item62a5e0 size");

// The items of the second array.
class Item3db6b0
{
public:
    ~Item3db6b0();  // destructor at 0x398e80

    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(Item3db6b0) == 0x40, "Item3db6b0 size");

// The heap block of an array.
class ArrayStorage62a5e0
{
public:
    void Release();  // callee at 0xce0ed0
};

// An array of pointers that own what they point to.
template <class T>
class PointerArray62a5e0 : public ArrayStorage62a5e0
{
public:
    void DeleteAll(bool a_free);

    T** items;               // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(PointerArray62a5e0<Item62a5e0>, count) == 0x10, "PointerArray62a5e0::count offset");

// Deletes every item and empties the array; a_free also gives back its block.
template <class T>
void PointerArray62a5e0<T>::DeleteAll(bool a_free)
{
    if (count) {
        T** item = items;
        T** last = item + count;
        while (item != last) {
            // an empty place is skipped before the delete, as the original does
            if (!*item) {
                ++item;
                continue;
            }
            delete *item;
            ++item;
        }
    }
    if (items) {
        if (a_free) {
            Release();
        }
        count = 0;
    }
}

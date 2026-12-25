// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function640400, Item_640400, Entry_640400, Array_640400, gManager_640400, UnregisterItem_640400, MoveElements_640400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_640400 {
    virtual ~Item_640400() = 0;
};

struct Entry_640400 {
    Item_640400* item00;
    std::uint32_t refCount08;
    std::uint32_t unk0C;
};
static_assert(sizeof(Entry_640400) == 0x10, "Entry_640400 size");
static_assert(offsetof(Entry_640400, item00) == 0x00, "item00 offset");
static_assert(offsetof(Entry_640400, refCount08) == 0x08, "refCount08 offset");

struct Array_640400 {
    Entry_640400* data00;
    std::uint64_t unk08;
    std::uint32_t size10;
};
static_assert(offsetof(Array_640400, data00) == 0x00, "data00 offset");
static_assert(offsetof(Array_640400, size10) == 0x10, "size10 offset");

extern void* gManager_640400;
void UnregisterItem_640400(void* manager, Item_640400* item);
void MoveElements_640400(
    std::uint32_t* sizePtr,
    Entry_640400* data,
    std::uint32_t dstIndex,
    std::uint32_t srcIndex,
    std::uint32_t count,
    std::uint32_t elemSize);

void Function640400(Array_640400* array, std::uint32_t index);  // compared: 0x640400

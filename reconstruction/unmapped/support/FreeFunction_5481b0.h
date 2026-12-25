// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_5481b0, Entry_5481b0, List_5481b0, Eval_5481b0, Function5481b0: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct Item_5481b0;

struct Entry_5481b0 {
    Item_5481b0* item00;
    std::uint8_t unk08[0x8];
    float weight10;
    std::uint8_t unk14[0xC];
};
static_assert(offsetof(Entry_5481b0, weight10) == 0x10, "Entry_5481b0::weight10 offset");
static_assert(sizeof(Entry_5481b0) == 0x20, "Entry_5481b0 size");

struct List_5481b0 {
    std::uint8_t unk00[0x8];
    Entry_5481b0* entries08;
    std::uint8_t unk10[0x8];
    std::uint32_t count18;
};
static_assert(offsetof(List_5481b0, entries08) == 0x8, "List_5481b0::entries08 offset");
static_assert(offsetof(List_5481b0, count18) == 0x18, "List_5481b0::count18 offset");

bool Eval_5481b0(Item_5481b0* item, void* ctx, float* outValue);

bool Function5481b0(List_5481b0* list, void* ctx, float* outMin);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1347c00, Item1347c00, Owner1347c00, FreeFn1347c00, g_allocMgr1347c00, g_freeFn1347c00, CloseItem1347c00, DestroyItem1347c00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item1347c00
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Item1347c00) == 0x20, "Item1347c00 size");

struct Owner1347c00
{
    std::uint8_t unk00[0x88];  // 00
    std::size_t count;         // 88
    Item1347c00* items;        // 90
};

using FreeFn1347c00 = void (*)(void*);

extern void* g_allocMgr1347c00;
extern FreeFn1347c00 g_freeFn1347c00;

void CloseItem1347c00(Item1347c00* a_item);
void DestroyItem1347c00(Item1347c00* a_item);

void Function1347c00(Owner1347c00* a_self);  // compared: 0x1347c00

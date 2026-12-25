// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function258ac0, Node258ac0, ListBase258ac0, List258ac0, item, next, unk00, head, unk18, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node258ac0
{
    void* item;       // 00
    Node258ac0* next; // 08
};
static_assert(sizeof(Node258ac0) == 0x10, "Node258ac0 size");
static_assert(offsetof(Node258ac0, item) == 0x00, "Node258ac0::item");
static_assert(offsetof(Node258ac0, next) == 0x08, "Node258ac0::next");

struct ListBase258ac0
{
    Node258ac0 head; // 00
};

struct List258ac0
{
    std::uint8_t unk00[0x08]; // 00
    Node258ac0 head;          // 08
    std::uint32_t unk18;      // 18
    std::uint32_t count;      // 1C
};
static_assert(offsetof(List258ac0, head) == 0x08, "List258ac0::head");
static_assert(offsetof(List258ac0, count) == 0x1C, "List258ac0::count");

void Function258ac0(List258ac0* a_list, void* a_item);

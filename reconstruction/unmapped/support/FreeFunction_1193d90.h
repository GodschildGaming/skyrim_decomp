// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1193d90, Node1193d90, Lvl1Node1193d90, Lvl2Node1193d90, Lvl3Node1193d90, Root1193d90, Call1193bd0, g_root33408b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1193d90
{
    Node1193d90* child00;  // 0x00
    std::uint64_t unk08;   // 0x08
};
static_assert(sizeof(Node1193d90) == 0x10, "Node1193d90 size");

struct Lvl3Node1193d90
{
    void** child00;        // 0x00
    std::uint64_t unk08;   // 0x08
};
static_assert(sizeof(Lvl3Node1193d90) == 0x10, "Lvl3Node1193d90 size");

struct Lvl2Node1193d90
{
    Lvl3Node1193d90* child00;  // 0x00
    std::uint64_t unk08;       // 0x08
};
static_assert(sizeof(Lvl2Node1193d90) == 0x10, "Lvl2Node1193d90 size");

struct Lvl1Node1193d90
{
    Lvl2Node1193d90* child00;  // 0x00
    std::uint64_t unk08;       // 0x08
};
static_assert(sizeof(Lvl1Node1193d90) == 0x10, "Lvl1Node1193d90 size");

struct Root1193d90
{
    std::uint64_t unk00;       // 0x00
    Lvl1Node1193d90* child08;  // 0x08
};
static_assert(offsetof(Root1193d90, child08) == 0x08, "child08 offset");
static_assert(sizeof(Root1193d90) == 0x10, "Root1193d90 size");

extern Root1193d90* g_root33408b0;  // rva: 0x33408b0

void Call1193bd0(void* a_obj, void* a_entry, std::uint64_t a_key);  // 0x1193bd0

void Function1193d90(void* a_obj, std::uint64_t a_key);  // compared: 0x1193d90

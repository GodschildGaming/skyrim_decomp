// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function344360, Entry344360, Node344360, Obj344360, g_empty344360, a_obj, a_id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry344360
{
    std::uint32_t id00;        // 00
    std::uint8_t unk04[0x14];  // 04
    const char* name18;        // 18
};
static_assert(offsetof(Entry344360, name18) == 0x18, "name18 offset");

struct Node344360
{
    Entry344360* entry00;  // 00
    Node344360* next08;    // 08
};
static_assert(offsetof(Node344360, next08) == 0x08, "next08 offset");

struct Obj344360
{
    std::uint8_t unk00[0x70];  // 00
    Node344360 head70;         // 70
};
static_assert(offsetof(Obj344360, head70) == 0x70, "head70 offset");

extern const char g_empty344360[];

const char* Function344360(const Obj344360* a_obj, std::uint32_t a_id);  // compared: 0x344360

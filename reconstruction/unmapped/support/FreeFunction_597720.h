// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Str_597720, Entry_597720, Array_597720: GUESS(low) STANDIN
// Function597720, CancelHandle_5f6ab0, FreeArray_ce0ed0: GUESS(low)
// g_mgr_32049c0, g_arr_3210ed0, g_handle_3210ef8: GUESS(low)
// Str_597720::unk00, Entry_597720::str00, Entry_597720::handle10, Entry_597720::str18, Entry_597720::unk28: GUESS(low)
// Array_597720::data, Array_597720::unk08, Array_597720::count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str_597720
{
    ~Str_597720();           // external callee: 0x10d6a0

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Str_597720) == 0x10, "Str_597720 size");

struct Entry_597720
{
    Str_597720   str00;       // 00
    std::int64_t handle10;    // 10
    Str_597720   str18;       // 18
    std::uint8_t unk28[0x08]; // 28
};
static_assert(offsetof(Entry_597720, handle10) == 0x10, "Entry_597720::handle10 offset");
static_assert(offsetof(Entry_597720, str18) == 0x18, "Entry_597720::str18 offset");
static_assert(sizeof(Entry_597720) == 0x30, "Entry_597720 size");

struct Array_597720
{
    Entry_597720* data;          // 00
    std::uint8_t  unk08[0x08];   // 08
    std::uint32_t count;         // 10
};
static_assert(offsetof(Array_597720, count) == 0x10, "Array_597720::count offset");

extern void*        g_mgr_32049c0;
extern Array_597720 g_arr_3210ed0;
extern std::int64_t g_handle_3210ef8;

void CancelHandle_5f6ab0(void* mgr, std::int64_t handle);  // external callee: 0x5f6ab0
void FreeArray_ce0ed0(Array_597720* arr);                  // external callee: 0xce0ed0

void Function597720();                                     // compared: 0x597720

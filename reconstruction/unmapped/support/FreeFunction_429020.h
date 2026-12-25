// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function429020, EntryA429020, EntryB429020, g_idA429020, g_idB429020, g_ptrA429020, g_ptrB429020, Lookup429020, Reset429020, ClearSlot429020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryA429020 {
    virtual void Destroy(bool a_free);
};

struct EntryB429020 {
    virtual void Destroy(bool a_free);
    std::uint8_t unk08[0xC8];
    std::uint8_t dataD0;
    std::uint8_t unkD1[0x127];
    std::uint8_t data1F8;
};
static_assert(offsetof(EntryB429020, dataD0) == 0xD0, "dataD0 offset");
static_assert(offsetof(EntryB429020, data1F8) == 0x1F8, "data1F8 offset");

extern std::uint32_t g_idA429020;  // data: 0x31e115c
extern std::uint32_t g_idB429020;  // data: 0x31e116c
extern EntryA429020* g_ptrA429020;  // data: 0x31e1180
extern EntryB429020* g_ptrB429020;  // data: 0x31e1178

void Lookup429020(std::uint32_t a_id, void* a_out);  // callee: 0xece880
void Reset429020(EntryA429020* a_entry, bool a_flag);  // callee: 0x42d4a0
void ClearSlot429020(void* a_slot, void** a_arg);  // callee: 0x429970

void Function429020();  // compared: 0x429020

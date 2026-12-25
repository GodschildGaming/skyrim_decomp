// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionef6760, ItemEf6760, ObjEf6760, g_lockEf6760, g_lockFlagEf6760, InitLockEf6760, UnlockEf6760, ReleaseRefEf6760: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemEf6760 {
    std::uint8_t flag;
    std::uint8_t unk01[0x03];
};
static_assert(sizeof(ItemEf6760) == 0x4, "ItemEf6760 size");

struct ObjEf6760 {
    std::uint8_t unk00[0x88];
    std::uint32_t count88;
    std::uint8_t unk8C[0x04];
    const ItemEf6760* data90;
    std::uint8_t flag98;
};
static_assert(offsetof(ObjEf6760, count88) == 0x88, "count88 offset");
static_assert(offsetof(ObjEf6760, data90) == 0x90, "data90 offset");
static_assert(offsetof(ObjEf6760, flag98) == 0x98, "flag98 offset");

extern void* g_lockEf6760;  // data: 0x369a810
extern std::uint32_t g_lockFlagEf6760;  // data: 0x369ac98

void InitLockEf6760(void* a_lock, std::uint32_t* a_flag);  // callee: 0xcde810
void UnlockEf6760(void* a_lock, const void* a_ptr, std::uint32_t a_mode);  // callee: 0xcde6a0

// noexcept: the target's exception data has a terminate state covering this call.
static inline void ReleaseRefEf6760(const void* a_ptr) noexcept
{
    if (g_lockFlagEf6760 != 2) {
        InitLockEf6760(&g_lockEf6760, &g_lockFlagEf6760);
    }
    UnlockEf6760(&g_lockEf6760, a_ptr, 0U);
}

void Functionef6760(ObjEf6760* a_obj, const ItemEf6760* a_data, std::uint32_t a_count);  // compared: 0xef6760

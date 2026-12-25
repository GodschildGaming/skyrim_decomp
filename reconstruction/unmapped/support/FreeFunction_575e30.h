// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function575e30, MemManager_575e30, SubField_575e30, OwnedPtr_575e30, Entry_575e30, EntryArray_575e30, InitMemManager_575e30, FreeMemBlock_575e30, ReleaseEntryArray_575e30, g_memState_575e30, g_memManager_575e30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemManager_575e30
{
    std::uint8_t unk00[0x08];
};

extern std::uint32_t g_memState_575e30;
extern MemManager_575e30 g_memManager_575e30;

void InitMemManager_575e30(MemManager_575e30* mgr, std::uint32_t* state);
void FreeMemBlock_575e30(MemManager_575e30* mgr, void* block, bool aligned);

struct SubField_575e30
{
    std::uint8_t unk00[0x10];

    ~SubField_575e30();
};
static_assert(sizeof(SubField_575e30) == 0x10, "SubField_575e30 size");

struct OwnedPtr_575e30
{
    void* ptr;

    /// Release the owned memory block through the global memory manager when non-null.
    ~OwnedPtr_575e30()
    {
        void* block = ptr;
        if (block != nullptr) {
            if (g_memState_575e30 != 2U) {
                InitMemManager_575e30(&g_memManager_575e30, &g_memState_575e30);
            }
            FreeMemBlock_575e30(&g_memManager_575e30, block, false);
        }
    }
};
static_assert(offsetof(OwnedPtr_575e30, ptr) == 0x00, "OwnedPtr_575e30::ptr offset");
static_assert(sizeof(OwnedPtr_575e30) == 0x08, "OwnedPtr_575e30 size");

struct Entry_575e30
{
    std::uint8_t unk00[0x08];
    SubField_575e30 field08;
    SubField_575e30 field18;
    SubField_575e30 field28;
    OwnedPtr_575e30 field38;
};
static_assert(offsetof(Entry_575e30, field08) == 0x08, "Entry_575e30::field08 offset");
static_assert(offsetof(Entry_575e30, field18) == 0x18, "Entry_575e30::field18 offset");
static_assert(offsetof(Entry_575e30, field28) == 0x28, "Entry_575e30::field28 offset");
static_assert(offsetof(Entry_575e30, field38) == 0x38, "Entry_575e30::field38 offset");
static_assert(sizeof(Entry_575e30) == 0x40, "Entry_575e30 size");

struct EntryArray_575e30
{
    Entry_575e30* data;
    std::uint8_t unk08[0x08];
    std::uint32_t count;
};
static_assert(offsetof(EntryArray_575e30, data) == 0x00, "EntryArray_575e30::data offset");
static_assert(offsetof(EntryArray_575e30, count) == 0x10, "EntryArray_575e30::count offset");

void ReleaseEntryArray_575e30(EntryArray_575e30* array);

/// Destroy all active entries in array, optionally release its backing buffer, and reset count to 0.
void Function575e30(EntryArray_575e30* array, bool releaseBuffer);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12dd9e0, Item_12dd9e0, Entry_12dd9e0, EntryVec_12dd9e0, LockObj_12dd9e0, Slot_12dd9e0, Queue_12dd9e0, Holder_12dd9e0, Release_12dd9e0, Lock_12dd9e0, Unlock_12dd9e0, EmplaceRealloc_12dd9e0, ptr00, val08, begin00, end08, cap10, lock00, vec28, idx08, slots10, queue00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_12dd9e0 {
    virtual void VFunc00();
    virtual void Release_12dd9e0();
};

struct Entry_12dd9e0 {
    Item_12dd9e0* ptr00;
    std::uint64_t val08;
};

static_assert(sizeof(Entry_12dd9e0) == 0x10, "");
static_assert(offsetof(Entry_12dd9e0, ptr00) == 0x00, "");
static_assert(offsetof(Entry_12dd9e0, val08) == 0x08, "");

struct EntryVec_12dd9e0 {
    Entry_12dd9e0* begin00;
    Entry_12dd9e0* end08;
    Entry_12dd9e0* cap10;
};

static_assert(offsetof(EntryVec_12dd9e0, begin00) == 0x00, "");
static_assert(offsetof(EntryVec_12dd9e0, end08) == 0x08, "");
static_assert(offsetof(EntryVec_12dd9e0, cap10) == 0x10, "");

struct LockObj_12dd9e0 {
    std::uint8_t unk00[0x28];
};

static_assert(sizeof(LockObj_12dd9e0) == 0x28, "");

struct Slot_12dd9e0 {
    LockObj_12dd9e0 lock00;
    EntryVec_12dd9e0 vec28;
};

static_assert(sizeof(Slot_12dd9e0) == 0x40, "");
static_assert(offsetof(Slot_12dd9e0, lock00) == 0x00, "");
static_assert(offsetof(Slot_12dd9e0, vec28) == 0x28, "");

struct Queue_12dd9e0 {
    std::uint8_t unk00[0x8];
    std::int32_t idx08;
    std::uint8_t unk0C[0x4];
    Slot_12dd9e0 slots10[2];
};

static_assert(offsetof(Queue_12dd9e0, idx08) == 0x08, "");
static_assert(offsetof(Queue_12dd9e0, slots10) == 0x10, "");

struct Holder_12dd9e0 {
    Queue_12dd9e0* queue00;
};

static_assert(offsetof(Holder_12dd9e0, queue00) == 0x00, "");

void Lock_12dd9e0(LockObj_12dd9e0* a_lock);
void Unlock_12dd9e0(LockObj_12dd9e0* a_lock);
void EmplaceRealloc_12dd9e0(EntryVec_12dd9e0* a_vec, Entry_12dd9e0* a_pos, Entry_12dd9e0* a_entry);

void Function12dd9e0(Holder_12dd9e0* a_holder, Entry_12dd9e0* a_entry);

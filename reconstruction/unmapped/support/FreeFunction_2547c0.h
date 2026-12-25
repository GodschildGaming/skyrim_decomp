// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_2547c0, ListNode_2547c0, item00, next08, ListOwner_2547c0, head08, count1C, g_memState_2547c0, g_memMgr_2547c0, InitMem_2547c0, AllocMem_2547c0, Function2547c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct MemMgr_2547c0 {
    std::uint8_t unk00[0x8];
};

extern std::uint32_t g_memState_2547c0;
extern MemMgr_2547c0 g_memMgr_2547c0;

void InitMem_2547c0(MemMgr_2547c0* mgr, std::uint32_t* state);
void* AllocMem_2547c0(MemMgr_2547c0* mgr, std::size_t size, std::uint32_t align, bool aligned);

struct ListNode_2547c0 {
    void* item00;
    ListNode_2547c0* next08;

    // Initializes a list node with item and a null next pointer.
    inline explicit ListNode_2547c0(void* item) : item00(item), next08(nullptr) {}
};
static_assert(sizeof(ListNode_2547c0) == 0x10, "ListNode_2547c0 size");
static_assert(offsetof(ListNode_2547c0, next08) == 0x8, "ListNode_2547c0::next08 offset");

struct ListOwner_2547c0 {
    std::uint8_t unk00[0x8];
    ListNode_2547c0 head08;
    std::uint32_t unk18;
    std::uint32_t count1C;
};
static_assert(offsetof(ListOwner_2547c0, head08) == 0x8, "ListOwner_2547c0::head08 offset");
static_assert(offsetof(ListOwner_2547c0, count1C) == 0x1C, "ListOwner_2547c0::count1C offset");

void Function2547c0(ListOwner_2547c0* owner, void* item);

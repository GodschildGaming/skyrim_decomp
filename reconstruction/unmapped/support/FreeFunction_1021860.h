// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager_1021860, BufElem_1021860, Obj_1021860: GUESS(low) STANDIN
// EnsureInit_cde810, MemoryManager_1021860::Deallocate: GUESS(low)
// g_memoryManager_1021860, g_memoryManagerState_369ac98, GetMemoryManager_1021860: GUESS(low)
// BufElem_1021860::unk00, Obj_1021860::Reset, Obj_1021860::field00, Obj_1021860::field08: GUESS(low)
// Obj_1021860::field10, Obj_1021860::field18, Obj_1021860::field20, Obj_1021860::field28: GUESS(low)
// Obj_1021860::field30, Obj_1021860::field38, Obj_1021860::field40, Obj_1021860::elemPtr, Obj_1021860::alignedBuf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class MemoryManager_1021860
{
public:
    void Deallocate(void* ptr, bool aligned);           // external callee: 0xcde6a0
};

void EnsureInit_cde810(MemoryManager_1021860* self, std::uint32_t* state);  // external callee: 0xcde810

extern MemoryManager_1021860 g_memoryManager_1021860;
extern std::uint32_t         g_memoryManagerState_369ac98;

inline MemoryManager_1021860* GetMemoryManager_1021860()
{
    if (g_memoryManagerState_369ac98 != 2u) {
        EnsureInit_cde810(&g_memoryManager_1021860, &g_memoryManagerState_369ac98);
    }
    return &g_memoryManager_1021860;
}

struct BufElem_1021860
{
    std::uint8_t unk00[1];  // 00

    static void operator delete(void* ptr)
    {
        GetMemoryManager_1021860()->Deallocate(ptr, false);
    }
};

struct Obj_1021860
{
    std::uint64_t    field00;     // 00
    std::uint64_t    field08;     // 08
    std::uint64_t    field10;     // 10
    std::uint64_t    field18;     // 18
    std::uint64_t    field20;     // 20
    std::uint64_t    field28;     // 28
    std::uint64_t    field30;     // 30
    std::uint64_t    field38;     // 38
    std::uint64_t    field40;     // 40
    BufElem_1021860* elemPtr;     // 48
    void*            alignedBuf;  // 50

    void Reset();                 // compared: 0x1021860
};

static_assert(offsetof(Obj_1021860, field00) == 0x00, "Obj_1021860::field00 offset");
static_assert(offsetof(Obj_1021860, field08) == 0x08, "Obj_1021860::field08 offset");
static_assert(offsetof(Obj_1021860, field10) == 0x10, "Obj_1021860::field10 offset");
static_assert(offsetof(Obj_1021860, field18) == 0x18, "Obj_1021860::field18 offset");
static_assert(offsetof(Obj_1021860, field20) == 0x20, "Obj_1021860::field20 offset");
static_assert(offsetof(Obj_1021860, field28) == 0x28, "Obj_1021860::field28 offset");
static_assert(offsetof(Obj_1021860, field30) == 0x30, "Obj_1021860::field30 offset");
static_assert(offsetof(Obj_1021860, field38) == 0x38, "Obj_1021860::field38 offset");
static_assert(offsetof(Obj_1021860, field40) == 0x40, "Obj_1021860::field40 offset");
static_assert(offsetof(Obj_1021860, elemPtr) == 0x48, "Obj_1021860::elemPtr offset");
static_assert(offsetof(Obj_1021860, alignedBuf) == 0x50, "Obj_1021860::alignedBuf offset");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr9884d0, Obj9884d0, SmartPtr9884d0, SaveMgr9884d0, g_flag9884d0, g_memState9884d0, g_memMgr9884d0, g_val9884d0, g_saveMgr9884d0, PreStep9884d0, GetMemMgr9884d0, Function9884d0, EnsureInit, Allocate, refCount08, unk0C, ptr, Queue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemMgr9884d0
{
    void  EnsureInit(std::uint32_t* a_state);                                                  // callee: 0xcde810
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired); // callee: 0xcde250
};

extern bool          g_flag9884d0;
extern std::uint32_t g_memState9884d0;
extern MemMgr9884d0  g_memMgr9884d0;
extern std::uint32_t g_val9884d0;

void PreStep9884d0();  // callee: 0x665f80

// Returns the global memory manager, initializing it when not yet ready.
static inline MemMgr9884d0* GetMemMgr9884d0()
{
    if (g_memState9884d0 != 2u) {
        g_memMgr9884d0.EnsureInit(&g_memState9884d0);
    }
    return &g_memMgr9884d0;
}

struct Obj9884d0
{
    static void* operator new(std::size_t a_size)
    {
        return GetMemMgr9884d0()->Allocate(static_cast<std::uint32_t>(a_size), 0u, false);
    }

    Obj9884d0(std::uint32_t a_flags, std::uint32_t a_val);  // callee: 0x632b30
    virtual ~Obj9884d0();

    long         refCount08;
    std::uint8_t unk0C[0xC];
};
static_assert(offsetof(Obj9884d0, refCount08) == 0x8, "Obj9884d0::refCount08");
static_assert(sizeof(Obj9884d0) == 0x18, "Obj9884d0 size");

struct SmartPtr9884d0
{
    explicit SmartPtr9884d0(Obj9884d0* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr != nullptr) {
            // Retain the newly created object reference atomically.
            _InterlockedIncrement(&ptr->refCount08);
        }
    }

    ~SmartPtr9884d0()
    {
        Obj9884d0* const raw = ptr;
        if (raw != nullptr) {
            // Release the reference atomically and destroy the object when it drops to zero.
            if (_InterlockedExchangeAdd(&raw->refCount08, -1) == 1) {
                delete raw;
            }
        }
    }

    Obj9884d0* ptr;
};

struct SaveMgr9884d0
{
    void Queue(SmartPtr9884d0* a_request);  // callee: 0x6259e0
};

extern SaveMgr9884d0* g_saveMgr9884d0;

void Function9884d0(void* a_unused);  // compared: 0x9884d0

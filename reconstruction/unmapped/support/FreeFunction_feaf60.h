// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager_feaf60, Iface_feaf60, BufElem_feaf60, Dst_feaf60, Src_feaf60: GUESS(low) STANDIN
// Functionfeaf60, EnsureInit_cde810, CopyBytes_10c240, GetMemoryManager_feaf60: GUESS(low)
// g_memoryManager_feaf60, g_memoryManagerState_369ac98: GUESS(low)
// MemoryManager_feaf60::Deallocate, MemoryManager_feaf60::Allocate: GUESS(low)
// Iface_feaf60::Slot0, Iface_feaf60::AddRef, Iface_feaf60::Release, BufElem_feaf60::unk00: GUESS(low)
// Dst_feaf60::iface, Dst_feaf60::unk08, Dst_feaf60::buf20: GUESS(low)
// Src_feaf60::iface, Src_feaf60::data08, Src_feaf60::size10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager_feaf60
{
public:
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);  // external callee: 0xcde250
    void  Deallocate(void* ptr, bool aligned);                                // external callee: 0xcde6a0
};

void EnsureInit_cde810(MemoryManager_feaf60* self, std::uint32_t* state);  // external callee: 0xcde810

extern MemoryManager_feaf60 g_memoryManager_feaf60;
extern std::uint32_t        g_memoryManagerState_369ac98;

inline MemoryManager_feaf60* GetMemoryManager_feaf60()
{
    if (g_memoryManagerState_369ac98 != 2u) {
        EnsureInit_cde810(&g_memoryManager_feaf60, &g_memoryManagerState_369ac98);
    }
    return &g_memoryManager_feaf60;
}

class Iface_feaf60
{
public:
    virtual void Slot0();    // 00
    virtual void AddRef();   // 08
    virtual void Release();  // 10
};

struct BufElem_feaf60
{
    std::uint8_t unk00[1];  // 00

    static void* operator new[](std::size_t size)
    {
        return GetMemoryManager_feaf60()->Allocate(size, 0, false);
    }

    static void operator delete[](void* ptr)
    {
        GetMemoryManager_feaf60()->Deallocate(ptr, false);
    }
};

struct Dst_feaf60
{
    Iface_feaf60*   iface;        // 00
    std::uint8_t    unk08[0x18];  // 08
    BufElem_feaf60* buf20;        // 20
};
static_assert(offsetof(Dst_feaf60, iface) == 0x00, "Dst_feaf60::iface offset");
static_assert(offsetof(Dst_feaf60, buf20) == 0x20, "Dst_feaf60::buf20 offset");

struct Src_feaf60
{
    Iface_feaf60* iface;   // 00
    const void*   data08;  // 08
    std::uint32_t size10;  // 10
};
static_assert(offsetof(Src_feaf60, data08) == 0x08, "Src_feaf60::data08 offset");
static_assert(offsetof(Src_feaf60, size10) == 0x10, "Src_feaf60::size10 offset");

void CopyBytes_10c240(void* dst, std::size_t dstSize, const void* src, std::size_t count);  // external callee: 0x10c240

void Functionfeaf60(void* unused, Dst_feaf60* dst, const Src_feaf60* src);  // compared: 0xfeaf60

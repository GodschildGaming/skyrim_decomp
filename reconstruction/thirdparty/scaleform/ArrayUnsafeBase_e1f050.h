// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets and slot positions come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_d_f4.cpp:6
// AllocInfo, AllocInfo::AllocInfo, StatId, MemoryHeap, MemoryHeap::~MemoryHeap, CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, HeapDesc, SetLimitHandler, LimitHandler, SetLimit, AddRef, Release, SysAllocPaged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Memory, Alloc, Realloc, Free, AllocatorBaseGH, ConstructorPOD, ConstructArray, AllocatorGH_POD, ArrayUnsafeBase, Reserve, Resize, Data, Size, Capacity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pGlobalHeap: GUESS(low) STANDIN; the name is in a comment of the sibling; other headers call this pointer g_globalHeap3275ae0 and give it another partial heap type
// Virtual slot positions: Alloc and Free are seen in the listing, the others follow the sibling
// Adapted bodies: Alloc, Free are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420b1d20.cpp:76
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14208be80.cpp:42
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420c0000_7_o2.cpp:1434
#pragma once

#include <cstddef>
#include <cstdint>

class SysAllocPaged;

// What an allocation is counted under.
struct AllocInfo
{
    explicit AllocInfo(std::uint32_t a_statId) : StatId(a_statId) {}

    std::uint32_t StatId;  // 00
};

// The heap interface of the user interface library. The two forms of Alloc take slots 09 and 0A, the last one first.
class MemoryHeap
{
public:
    struct HeapDesc;
    class LimitHandler;

    virtual ~MemoryHeap();                                                                      // 00
    virtual void CreateArena(std::size_t a_arena, SysAllocPaged* a_allocator) = 0;              // 01
    virtual void DestroyArena(std::size_t a_arena) = 0;                                         // 02
    virtual bool ArenaIsEmpty(std::size_t a_arena) = 0;                                         // 03
    virtual MemoryHeap* CreateHeap(const char* a_name, const HeapDesc& a_desc) = 0;             // 04
    virtual void SetLimitHandler(LimitHandler* a_handler) = 0;                                  // 05
    virtual void SetLimit(std::size_t a_limit) = 0;                                             // 06
    virtual void AddRef() = 0;                                                                  // 07
    virtual void Release() = 0;                                                                 // 08
    virtual void* Alloc(std::size_t a_size, const AllocInfo* a_info) = 0;                       // 0A
    virtual void* Alloc(std::size_t a_size, std::size_t a_align, const AllocInfo* a_info) = 0;  // 09
    virtual void* Realloc(void* a_old, std::size_t a_newSize) = 0;                              // 0B
    virtual void Free(void* a_memory) = 0;                                                      // 0C
};

// Allocates from the global heap.
class Memory
{
public:
    static void* Alloc(std::size_t a_size, const AllocInfo& a_info) { return pGlobalHeap->Alloc(a_size, &a_info); }
    static void Free(void* a_memory) { pGlobalHeap->Free(a_memory); }

    static MemoryHeap* pGlobalHeap;  // data at 0x3275ae0
};

// The global heap as an array's allocator, with a fixed statistics id.
template <int Stat>
class AllocatorBaseGH
{
public:
    static void* Alloc(std::size_t a_size) { return Memory::Alloc(a_size, AllocInfo(Stat)); }
    static void Free(void* a_memory) { Memory::Free(a_memory); }
};

// Elements that need no construction.
template <class T>
class ConstructorPOD
{
public:
    static void ConstructArray(T* a_first, std::size_t a_count) {}
};

template <class T, int Stat>
struct AllocatorGH_POD : AllocatorBaseGH<Stat>, ConstructorPOD<T>
{
};

// An array that does not keep its elements when it grows.
template <class T, class Allocator>
class ArrayUnsafeBase
{
public:
    // Replaces the block when it is too small for a_capacity elements.
    void Reserve(std::size_t a_capacity, std::size_t a_extraTail)
    {
        if (a_capacity > Capacity) {
            Allocator::Free(Data);
            Capacity = a_capacity + a_extraTail;
            Data = Capacity ? static_cast<T*>(Allocator::Alloc(Capacity * sizeof(T))) : nullptr;
        }
    }

    void Resize(std::size_t a_size, std::size_t a_extraTail);

    T*          Data;      // 00
    std::size_t Size;      // 08
    std::size_t Capacity;  // 10
};
static_assert(sizeof(ArrayUnsafeBase<std::uint8_t, AllocatorGH_POD<std::uint8_t, 2>>) == 0x18, "ArrayUnsafeBase size");

// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_d_o2.cpp:1066
// Granulator, SysAllocPaged: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform, HeapPT, ListNode, RadixTree, AllocLite: declared in AllocLite_11b16f0.h
// List, List2, HdrPage, TreeSeg, SegListAccessor, SegTreeAccessor, UpperBit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// allocSegment, Alloc, IsEmpty, GetFirst, PushBack, Remove, SetPrev, SetNext, GetPrev, GetNext, GetKey, GetChild, SetChild, SetParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UseCount, AddrParent, AddrChild, Headers, Buffer, Size, AlignShift, HeadBytes, pSysAlloc, Granularity, HdrPageSize, HdrCapacity, MinAlign, MaxAlign, HasRealloc, HdrList, FreeSeg, UsedSeg, Footprint, Allocator, Root: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kFirstSegOffset, g_upperBits1ab7ad0, Slot01, Slot02, Slot03: GUESS(low)
// Adapted bodies: UpperBit and the accessors follow the source above; PushBack, SetPrev, SetNext are treated as adapted too, the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142063a30.cpp:462
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_d_gs.cpp:168
#pragma once

#include <cstddef>
#include <cstdint>

#include "AllocLite_11b16f0.h"

namespace Scaleform
{
// The number of the highest bit of each byte value.
extern const std::uint8_t g_upperBits1ab7ad0[256];  // data at 0x1ab7ad0

// Finds the number of the highest bit that is set.
inline std::uint8_t UpperBit(std::size_t a_value)
{
    if (a_value & 0xFFFFFFFF00000000) {
        if (a_value & 0xFFFF000000000000) {
            if (a_value & 0xFF00000000000000) {
                return static_cast<std::uint8_t>(g_upperBits1ab7ad0[a_value >> 56] + 56);
            }
            return static_cast<std::uint8_t>(g_upperBits1ab7ad0[(a_value >> 48) & 0xFF] + 48);
        }
        if (a_value & 0x0000FF0000000000) {
            return static_cast<std::uint8_t>(g_upperBits1ab7ad0[(a_value >> 40) & 0xFF] + 40);
        }
        return static_cast<std::uint8_t>(g_upperBits1ab7ad0[(a_value >> 32) & 0xFF] + 32);
    }
    if (a_value & 0xFFFF0000) {
        if (a_value & 0xFF000000) {
            return static_cast<std::uint8_t>(g_upperBits1ab7ad0[a_value >> 24] + 24);
        }
        return static_cast<std::uint8_t>(g_upperBits1ab7ad0[(a_value >> 16) & 0xFF] + 16);
    }
    if (a_value & 0xFF00) {
        return static_cast<std::uint8_t>(g_upperBits1ab7ad0[(a_value >> 8) & 0xFF] + 8);
    }
    return g_upperBits1ab7ad0[a_value & 0xFF];
}

// Gets whole pages from the system.
class SysAllocPaged
{
public:
    virtual ~SysAllocPaged();                                          // 00
    virtual void Slot01();                                             // 01
    virtual void Slot02();                                             // 02
    virtual void Slot03();                                             // 03
    virtual void* Alloc(std::size_t a_size, std::size_t a_alignment);  // 04
};

// A circular list; the root takes the place of a node.
template <class T>
class List
{
public:
    void PushBack(T* a_node)
    {
        a_node->pPrev = Root.pPrev;
        a_node->pNext = reinterpret_cast<T*>(&Root);
        Root.pPrev->pNext = a_node;
        Root.pPrev = a_node;
    }

    ListNode<T> Root;  // 00
};

// A circular list whose links are read and set by the accessor; the root is a whole node.
template <class T, class Accessor>
class List2
{
public:
    bool IsEmpty() const { return Accessor::GetNext(&Root) == &Root; }
    T* GetFirst() { return Accessor::GetNext(&Root); }

    void PushBack(T* a_node)
    {
        Accessor::SetPrev(a_node, Accessor::GetPrev(&Root));
        Accessor::SetNext(a_node, &Root);
        Accessor::SetNext(Accessor::GetPrev(&Root), a_node);
        Accessor::SetPrev(&Root, a_node);
    }

    static void Remove(T* a_node)
    {
        Accessor::SetNext(Accessor::GetPrev(a_node), Accessor::GetNext(a_node));
        Accessor::SetPrev(Accessor::GetNext(a_node), Accessor::GetPrev(a_node));
    }

    T Root;  // 00
};

namespace HeapPT
{
// The start of a page that holds segment headers.
struct HdrPage : public ListNode<HdrPage>
{
    std::size_t UseCount;  // 10
};

// The header of one segment. A header in use is in the address tree; a free one keeps its list links there.
struct TreeSeg
{
    TreeSeg* AddrParent;       // 00
    TreeSeg* AddrChild[2];     // 08
    HdrPage* Headers;          // 18
    std::uint8_t* Buffer;      // 20
    std::size_t Size;          // 28
    std::size_t UseCount;      // 30
    std::uint32_t AlignShift;  // 38
    std::uint32_t HeadBytes;   // 3C; from the system block to the first page
};
static_assert(sizeof(TreeSeg) == 0x40, "TreeSeg size");

// Gets segments from the system and hands them to the block allocator.
class Granulator
{
public:
    struct SegListAccessor
    {
        static void SetPrev(TreeSeg* a_segment, TreeSeg* a_other) { a_segment->AddrChild[0] = a_other; }
        static void SetNext(TreeSeg* a_segment, TreeSeg* a_other) { a_segment->AddrChild[1] = a_other; }
        static TreeSeg* GetPrev(const TreeSeg* a_segment) { return a_segment->AddrChild[0]; }
        static TreeSeg* GetNext(const TreeSeg* a_segment) { return a_segment->AddrChild[1]; }
    };

    struct SegTreeAccessor
    {
        static std::size_t GetKey(const TreeSeg* a_segment) { return reinterpret_cast<std::size_t>(a_segment->Buffer); }
        static TreeSeg*& GetChild(TreeSeg* a_segment, std::size_t a_side) { return a_segment->AddrChild[a_side]; }
        static void SetChild(TreeSeg* a_segment, std::size_t a_side, TreeSeg* a_child) { a_segment->AddrChild[a_side] = a_child; }
        static void SetParent(TreeSeg* a_segment, TreeSeg* a_parent) { a_segment->AddrParent = a_parent; }
    };

private:
    // The headers of a page start at the first multiple of their size.
    static constexpr std::size_t kFirstSegOffset = sizeof(TreeSeg);

    bool allocSegment(std::size_t a_size, std::size_t a_alignSize);

    SysAllocPaged* pSysAlloc;                    // 00
    std::size_t Granularity;                     // 08
    std::size_t HdrPageSize;                     // 10
    std::size_t HdrCapacity;                     // 18
    std::size_t MinAlign;                        // 20
    std::size_t MaxAlign;                        // 28
    bool HasRealloc;                             // 30
    List<HdrPage> HdrList;                       // 38
    List2<TreeSeg, SegListAccessor> FreeSeg;     // 48
    RadixTree<TreeSeg, SegTreeAccessor> UsedSeg;  // 88
    std::size_t Footprint;                       // 90
    AllocLite Allocator;                         // 98
};
static_assert(sizeof(Granulator) == 0xC8, "Granulator size");
}
}

// Source exposure: mixed (the pinned image listing and its run-time type names; community headers; sibling symbol-file names and sibling sources through AutoMemContext.h and MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode_ee1860, NiAVObject_ee1860, ChildArray_ee1860: EXE_RTTI; the classes NiNode, NiAVObject and NiTObjectArray, with a suffix because other units have partial views of them
// parent, children, data, capacity, freeIndex, size, growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names follow NiAVObject, NiNode and NiTArray
// ChildArrayBase_ee1860, ChildPointer_ee1860, object, NewArray_ee1860, a_count, a_capacity, a_growthSize: GUESS(low)
// a_size, CreateNode_ee1860, First_ee1860, Second_ee3090, Tag, kNodeMemory: GUESS(low); the image has two equal functions, and what tells them apart is unknown
// unk008, unk010, unk018, unk020, unk028, unk038: GUESS(low)
// AutoMemContext, MemoryManager, Instance, Allocate: declared and labelled in the included headers
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// Partial view of NiAVObject_ee1860: the parent.
class NiAVObject_ee1860
{
public:
    NiAVObject_ee1860();  // callee at 0xEE10B0
    virtual ~NiAVObject_ee1860();

    std::uint64_t      unk008;      // 008
    std::uint64_t      unk010;      // 010
    std::uint64_t      unk018;      // 018
    std::uint64_t      unk020;      // 020
    std::uint64_t      unk028;      // 028
    NiAVObject_ee1860* parent;      // 030
    std::uint64_t      unk038[27];  // 038
};

// An owning pointer to a child.
struct ChildPointer_ee1860
{
    ChildPointer_ee1860();
    ~ChildPointer_ee1860();

    NiAVObject_ee1860* object;  // 00
};

// Makes an array of empty pointers, as the merged NiTNewInterface does.
template <class T>
T* NewArray_ee1860(std::uint32_t a_count);

// An array that grows by a fixed number of elements.
template <class T>
class ChildArrayBase_ee1860
{
public:
    ChildArrayBase_ee1860(std::uint32_t a_capacity, std::uint32_t a_growthSize) :
        capacity(static_cast<std::uint16_t>(a_capacity)), freeIndex(0), size(0), growthSize(static_cast<std::uint16_t>(a_growthSize))
    {
        if (a_capacity) {
            data = NewArray_ee1860<T>(a_capacity);
        } else {
            data = nullptr;
        }
    }
    virtual ~ChildArrayBase_ee1860();

    T*            data;        // 08
    std::uint16_t capacity;    // 10
    std::uint16_t freeIndex;   // 12
    std::uint16_t size;        // 14
    std::uint16_t growthSize;  // 16
};

// The array of the children. No data members of its own: partial view of ChildArray_ee1860.
template <class T>
class ChildArray_ee1860 : public ChildArrayBase_ee1860<T>
{
public:
    ChildArray_ee1860(std::uint32_t a_capacity, std::uint32_t a_growthSize) : ChildArrayBase_ee1860<T>(a_capacity, a_growthSize) {}
    ~ChildArray_ee1860() override;
};

// Partial view of NiNode_ee1860: the children.
class NiNode_ee1860 : public NiAVObject_ee1860
{
public:
    explicit NiNode_ee1860(std::uint32_t a_capacity) : children(a_capacity, 1) {}
    ~NiNode_ee1860() override;

    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ChildArray_ee1860<ChildPointer_ee1860> children;  // 110
};
static_assert(offsetof(NiNode_ee1860, children) == 0x110, "NiNode_ee1860::children offset");
static_assert(sizeof(NiNode_ee1860) == 0x128, "NiNode_ee1860 size");

// The two users of the function.
struct First_ee1860;
struct Second_ee3090;

// The memory context that nodes are counted under.
constexpr std::uint32_t kNodeMemory = 0x3D;

// Makes a node without children.
template <class Tag>
NiNode_ee1860* CreateNode_ee1860();

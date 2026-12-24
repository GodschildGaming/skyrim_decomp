// Source exposure: mixed (the pinned image listing; its run-time type information; community declarations through the included shared headers; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AStarSearch, ParentSpaceNode, TeleportLink, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, BSNavmeshInfo, BSTSmartPointer, BSPathingDoor, BSTSmartPointerIntrusiveRefCount, BSPathSmootherPOVNode, BSPathSmootherPOVLink: EXE_RTTI
// SearchQueue, SearchTable, InlineArrayAllocator, InlineArray, State, Link, InlineCount, queue, table, links: GUESS(low)
// capacity, heap, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in BSTSmallArrayHeapAllocator of the included header, with room for InlineCount elements
// GetData, Free: GUESS(low)
// CrashLogger has a destructor of the same searches at 0x4e5920 and 0x123dab0.
// unk00, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0: GUESS(low); named by offset, purposes unknown
#pragma once

#include "bscore/BSTArray.h"

#include <cstddef>
#include <cstdint>

struct ParentSpaceNode;
struct TeleportLink;
struct BSFastNavmeshTriLocation;
struct BSFastNavmeshEdgeHandle;
struct BSPathSmootherPOVNode;
struct BSPathSmootherPOVLink;
struct BSTSmartPointerIntrusiveRefCount;
class BSNavmeshInfo;
class BSPathingDoor;
template <class T, class RefCount>
class BSTSmartPointer;

// The states still to be visited.
template <class State, class Link, int InlineCount>
class SearchQueue
{
public:
    ~SearchQueue();  // callees at 0x4e59e0, 0x4e92b0, 0x4ebca0, 0x11c9310, 0x123dd40

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

// The states already seen: a hash table, emptied when the search ends.
template <class State, class Link, int InlineCount>
class SearchTable
{
public:
    // Emptying the table is all it does; the functions called are matched in the Key... files of the bsscript folder.
    ~SearchTable();  // callees at 0x4e5b10, 0x4e93e0, 0x4ebdd0, 0x11c9460, 0x123de70

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
};

// Room for InlineCount elements, or a heap block once they no longer fit.
template <class T, int InlineCount>
class InlineArrayAllocator
{
public:
    void Free();  // callee at 0xce2900
    void* GetData() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void* heap;
        T     local[InlineCount];
    };  // 08
};

// A small array whose elements need no destructor of their own.
template <class T, int InlineCount>
class InlineArray : public InlineArrayAllocator<T, InlineCount>, public BSTArrayBase
{
public:
    ~InlineArray()
    {
        if (this->GetData()) {
            this->Free();
            size = 0;
        }
    }
};

// An A* search over states joined by links. The number is the inline room of its last array.
template <class State, class Link, int InlineCount>
class AStarSearch
{
public:
    virtual ~AStarSearch();  // 00

    SearchQueue<State, Link, InlineCount> queue;  // 008
    SearchTable<State, Link, InlineCount> table;  // 048
    InlineArray<void*, InlineCount>       links;  // 130
};

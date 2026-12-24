// Source exposure: mixed (binary-analysis of the pinned image listing; community declarations; through AutoMemContext.h, bscore/AutoMemContext.h names its FO4 PDB and sibling sources and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder_6b7b30, BSAnimationGraphManager_6b7b30, GetAnimationGraphManagerImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local views of the classes without the suffix
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSSpinLock.h
// SpinGuard_6b7b30, lock, graph, GraphPtr_6b7b30, GraphArray_6b7b30, Data, capacity, heap, local, size, object, DecRef, refCount: GUESS(low)
// unk04, unk10, unk18, unk20, unk28, unk30, unk38, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, graphs: GUESS(low)
// GraphManagerPtr_6b7b30, ptr, GraphVisit_6b7b30, kStop_6b7b30, kContinue_6b7b30, Visit, VisitGraphs, Unk00, Unk01: GUESS(low)
// GraphVisitor_6b7b30, GraphVisitor_6b7c40, GraphVisitor_6b7d50, GraphVisitor_6b7e60, GraphVisitor_6b7f70, GraphVisitor_6b8080, GraphVisitor_6b8190: GUESS(low)
// _InterlockedDecrement: OBSERVED; compiler intrinsic of the reference count drop
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLock.h"

// Holds a spin lock for the length of a scope.
class SpinGuard_6b7b30
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw
    explicit SpinGuard_6b7b30(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    // Releases the lock taken by the constructor.
    ~SpinGuard_6b7b30()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

// One entry of the graph array: a pointer to a behavior graph.
struct GraphPtr_6b7b30
{
    void* graph;  // 00
};

// Partial view of the small array of graphs: a negative capacity means the entry is stored inline.
struct GraphArray_6b7b30
{
    // The first entry, wherever it is stored.
    GraphPtr_6b7b30* Data() { return capacity < 0 ? local : heap; }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        GraphPtr_6b7b30* heap;
        GraphPtr_6b7b30  local[1];
    };                        // 08
    std::uint32_t size;       // 10
};

// Partial view of BSAnimationGraphManager: the counted base, the graphs and the lock over them.
class BSAnimationGraphManager_6b7b30
{
public:
    virtual ~BSAnimationGraphManager_6b7b30();

    // Drops one reference and returns how many are left.
    long DecRef()
    {
        // intrinsic: the count is shared between threads, so it changes atomically
        return _InterlockedDecrement(&refCount);
    }

    // volatile: the interlocked intrinsic takes a pointer to volatile long
    volatile long     refCount;  // 08
    std::uint64_t     unk10;     // 10
    std::uint64_t     unk18;     // 18
    std::uint64_t     unk20;     // 20
    std::uint64_t     unk28;     // 28
    std::uint64_t     unk30;     // 30
    std::uint64_t     unk38;     // 38
    GraphArray_6b7b30 graphs;    // 40
    std::uint64_t     unk58;     // 58
    std::uint64_t     unk60;     // 60
    std::uint64_t     unk68;     // 68
    std::uint64_t     unk70;     // 70
    std::uint64_t     unk78;     // 78
    std::uint64_t     unk80;     // 80
    std::uint64_t     unk88;     // 88
    std::uint64_t     unk90;     // 90
    std::uint64_t     unk98;     // 98
    BSSpinLock        lock;      // A0
};

// An owning pointer to the manager.
struct GraphManagerPtr_6b7b30
{
    // Drops the reference and deletes the object with the last one.
    ~GraphManagerPtr_6b7b30()
    {
        BSAnimationGraphManager_6b7b30* const object = ptr;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    BSAnimationGraphManager_6b7b30* ptr = nullptr;  // 00
};

// What a visitor answers for one graph.
enum GraphVisit_6b7b30 : std::int32_t
{
    kStop_6b7b30     = 0,
    kContinue_6b7b30 = 1
};

// One visitor type for each compared walk.
struct GraphVisitor_6b7b30
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x556110
};
struct GraphVisitor_6b7c40
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x555f30
};
struct GraphVisitor_6b7d50
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x556140
};
struct GraphVisitor_6b7e60
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x556020
};
struct GraphVisitor_6b7f70
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x5560e0
};
struct GraphVisitor_6b8080
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x5561a0
};
struct GraphVisitor_6b8190
{
    GraphVisit_6b7b30 Visit(GraphPtr_6b7b30& a_graph);  // callee at 0x5560b0
};

// Partial view of the holder of the manager.
class IAnimationGraphManagerHolder_6b7b30
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual bool GetAnimationGraphManagerImpl(GraphManagerPtr_6b7b30& a_out) const;

    template <class V>
    void VisitGraphs(V& a_visitor) const;
};

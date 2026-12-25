// Source exposure: mixed (the pinned image listing and its RTTI; symbol names of the 2013 map; community declarations in the included headers; through AutoMemContext.h, sibling decompilation code and symbol-file names).
// Code origin: the constructor is an original reconstruction written from the pinned image listing; the declarations of the queue and its nodes follow SynchronizedQueue_19e980.h (0x19e980).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedQueue_19a310: EXE_RTTI; the class SynchronizedQueue, with the address of its constructor added
// LockFreeQueueNode, LockFreeQueueInterface, AllocateInterface, IncrementCount, DecrementCount, GetCount: SYMBOLS(tesv-2013-map); the map calls the queue LockFreeQueue
// next, value, nextDelete, head, tail, deleteBatchSize, hazardPointers, kHazardsPerThread, interfaceManager, count, lock, a_index, a_maxThreads, a_deleteBatchSize, InterfaceManagerOf, operator new, operator new[]: GUESS(low)
// AttachDistant3DTask: EXE_RTTI STANDIN
// NiPointer: EXE_RTTI STANDIN; defined in bssystem/AttachDistant3DTask.h, which the .cpp includes
// InterfacedClass, ThreadTable_19a5f0, AutoMemContext, MemoryManager, BSSpinLock: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/MemoryManager.h"
#include "../../bscore/ThreadTable_19a5f0.h"
#include "SynchronizedQueue_19e980.h"

class AttachDistant3DTask;

template <class T>
class NiPointer;

// The program gets the memory of its new expressions from the process allocator.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The merged table that keeps the interface objects of a queue of T, one for each thread; every queue type has its own.
template <class T>
struct InterfaceManagerOf;

template <>
struct InterfaceManagerOf<NiPointer<AttachDistant3DTask>>
{
    using type = ThreadTable_19a5f0;
};

// A view of SynchronizedQueue, which SynchronizedQueue_19e980.h declares without this constructor, without a constructor of
// its node and with two unknown words where the lock is.
template <class T>
class SynchronizedQueue_19a310 : public InterfacedClass
{
public:
    static constexpr std::uint32_t kHazardsPerThread = 2;

    class LockFreeQueueNode
    {
    public:
        LockFreeQueueNode() : next(nullptr), value{ nullptr } {}
        ~LockFreeQueueNode() { value.~T(); }

        LockFreeQueueNode* next;  // 00
        // The link of the delete list takes the place of a removed node's value.
        union
        {
            T value;                        // 08
            LockFreeQueueNode* nextDelete;  // 08
        };
    };

    // One thread's access to the queue.
    class LockFreeQueueInterface;

    SynchronizedQueue_19a310(std::uint32_t a_maxThreads, std::uint32_t a_deleteBatchSize);
    ~SynchronizedQueue_19a310() override;                     // 00
    void* AllocateInterface(std::uint32_t a_index) override;  // 01
    virtual void IncrementCount();                            // 02
    virtual void DecrementCount();                            // 03
    virtual std::uint32_t GetCount() const;                   // 04

    LockFreeQueueNode* head;        // 08
    LockFreeQueueNode* tail;        // 10
    std::uint32_t deleteBatchSize;  // 18
    // That this pointer itself is volatile is inferred: AllocateInterface (0x19c630) reads it anew for each of the two
    // entries it hands out.
    // volatile: threads share the queue without a lock; 0x19cf80 takes a node off with an interlocked compare-exchange
    LockFreeQueueNode** volatile hazardPointers;             // 20
    typename InterfaceManagerOf<T>::type* interfaceManager;  // 28
    std::uint32_t count;                                     // 30
    BSSpinLock lock;                                         // 34; 0x59e4b0 takes it before it removes a node
};

// Makes an empty queue: one node without a value, an uninitialised hazard list, and the table of the threads' interfaces.
// The memory is taken in allocation context 4.
template <class T>
SynchronizedQueue_19a310<T>::SynchronizedQueue_19a310(std::uint32_t a_maxThreads, std::uint32_t a_deleteBatchSize) : lock{ 0, 0 }
{
    AutoMemContext context(4);
    count = 0;
    tail = head = new LockFreeQueueNode();
    deleteBatchSize = a_deleteBatchSize;
    hazardPointers = new LockFreeQueueNode*[a_maxThreads * kHazardsPerThread];
    interfaceManager = new typename InterfaceManagerOf<T>::type(a_maxThreads);
}

using AttachDistant3DTaskQueue = SynchronizedQueue_19a310<NiPointer<AttachDistant3DTask>>;
static_assert(offsetof(AttachDistant3DTaskQueue, hazardPointers) == 0x20, "SynchronizedQueue::hazardPointers offset");
static_assert(offsetof(AttachDistant3DTaskQueue, lock) == 0x34, "SynchronizedQueue::lock offset");
static_assert(sizeof(AttachDistant3DTaskQueue) == 0x40, "SynchronizedQueue size");

// Instantiated in the matching .cpp.
extern template SynchronizedQueue_19a310<NiPointer<AttachDistant3DTask>>::SynchronizedQueue_19a310(std::uint32_t, std::uint32_t);

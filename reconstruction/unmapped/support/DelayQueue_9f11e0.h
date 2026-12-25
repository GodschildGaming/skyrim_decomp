// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DelayQueue_9f11e0::DoTryPop, DelayQueue_9f11e0, DelayPointer_9f11e0, DelayFunctor_9f11e0, DelayNode_9f11e0, DelayFreeList_9f11e0, DelayFreeList_9f11e0::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk01, Unk02, Unk03, Unk04, Unk05, references, object, item, next, table, lock, free, queueLock, freeList, head, tail, a_other, a_node, a_item: GUESS(low); a queue of delayed calls
#pragma once

#include <cstdint>


#include <emmintrin.h>
#include <intrin.h>

// Partial view of DelayFunctor_9f11e0: a delayed call that is deleted when nobody holds it.
class DelayFunctor_9f11e0
{
public:
    virtual ~DelayFunctor_9f11e0();

    // volatile: changed with interlocked operations
    volatile long references;  // 08
};

// Holds a delayed call.
struct DelayPointer_9f11e0
{
    ~DelayPointer_9f11e0()
    {
        DelayFunctor_9f11e0* const held = object;
        if (held && _InterlockedDecrement(&held->references) == 0) {  // the count is shared between threads
            delete held;
        }
    }

    // Takes the new reference before the old one is dropped.
    DelayPointer_9f11e0& operator=(const DelayPointer_9f11e0& a_other)
    {
        DelayFunctor_9f11e0* const added = a_other.object;
        DelayFunctor_9f11e0* const old = object;
        if (added != old) {
            if (added) {
                _InterlockedIncrement(&added->references);  // the count is shared between threads
            }
            object = added;
            if (old && _InterlockedDecrement(&old->references) == 0) {  // the count is shared between threads
                delete old;
            }
        }
        return *this;
    }

    DelayFunctor_9f11e0* object;  // 00
};

// An entry of the queue.
struct DelayNode_9f11e0
{
    DelayPointer_9f11e0 item;  // 00
    DelayNode_9f11e0*   next;  // 08
};

// Unused entries under a spin lock.
struct DelayFreeList_9f11e0
{
    // Puts an entry back.
    void Release(DelayNode_9f11e0* a_node)
    {
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {  // takes the shared lock word
        }
        _mm_mfence();  // full fence around the list update
        a_node->next = free;
        free = a_node;
        _mm_mfence();  // full fence around the list update
        _InterlockedCompareExchange(&lock, 0, 1);  // frees the shared lock word
    }

    void* table;  // 00
    // volatile: the lock word is changed with interlocked operations
    volatile long     lock;  // 08
    DelayNode_9f11e0* free;  // 10
};

// The queue, a chain of entries.
class DelayQueue_9f11e0
{
public:
    virtual ~DelayQueue_9f11e0();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual bool DoTryPop(DelayPointer_9f11e0& a_item);  // 06

    long                  queueLock;  // 08
    DelayFreeList_9f11e0* freeList;   // 10
    DelayNode_9f11e0*     head;       // 18
    DelayNode_9f11e0**    tail;       // 20
};

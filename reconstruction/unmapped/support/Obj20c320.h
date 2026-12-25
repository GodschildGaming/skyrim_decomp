// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj20c320, Node20c320, Queue20c320, Obj20c320::Push, a_node: GUESS(low)
// Node20c320::unk00, Node20c320::next, Queue20c320::lock, Queue20c320::head, Queue20c320::tail, Queue20c320::Lock, Queue20c320::Unlock, Queue20c320::Append: GUESS(low)
// Sleep, a_milliseconds: GUESS(low); the Windows import, declared as the platform documents it
// Obj20c320::unk00, Obj20c320::queuePair, DoubleQueue20c320, DoubleQueue20c320::queues, DoubleQueue20c320::current, DoubleQueue20c320::Pending, kQueueCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// An entry of a queue, linked through next.
struct Node20c320
{
    std::uint8_t unk00[0x18];  // 00
    Node20c320*  next;         // 18
};

// A linked list appended at its tail under its own non-recursive spin lock.
struct Queue20c320
{
    // Spins, yielding the thread, until the lock word goes from 0 to 1.
    void Lock()
    {
        // volatile: the interlocked intrinsic takes a volatile long pointer
        while (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock), 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // full fence after taking the lock
    }

    // Frees the lock word.
    void Unlock()
    {
        lock = 0;
        _mm_mfence();  // full fence after freeing the lock
    }

    // Appends a_node, unless it is null, while holding the lock.
    void Append(Node20c320* a_node)
    {
        if (a_node) {
            Lock();
            *tail = a_node;
            tail = &a_node->next;
            Unlock();
        }
    }

    std::uint32_t lock;  // 00
    Node20c320*   head;  // 08
    Node20c320**  tail;  // 10
};
static_assert(sizeof(Queue20c320) == 0x18, "queue size");

constexpr std::uint32_t kQueueCount = 2;

// Two queues used in turn; current selects one of them.
struct DoubleQueue20c320
{
    // The queue that current does not select.
    Queue20c320& Pending()
    {
        const std::uint32_t next = current + 1;
        return queues[next % kQueueCount];
    }

    Queue20c320   queues[kQueueCount];  // 00
    // volatile: 0x19ca40 swaps this value of an object laid out like this one with an interlocked exchange, without taking a queue's lock;
    // 0xfcb0f0 calls both 0x19ca40 and 0x20c050, the function that calls Push
    volatile std::uint32_t current;  // 30
};
static_assert(offsetof(DoubleQueue20c320, current) == 0x30, "current offset");

// Owner of the pair of queues; new entries go to the pending one.
class Obj20c320
{
public:
    void Push(Node20c320* a_node);  // compared: 0x20c320

    std::uint8_t      unk00[0x128];  // 000
    DoubleQueue20c320 queuePair;     // 128
};
static_assert(offsetof(Obj20c320, queuePair) == 0x128, "queuePair offset");

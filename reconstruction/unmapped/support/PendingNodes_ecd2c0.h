// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PendingNodes_ecd2c0, QueueRing_ecd2c0, Queue_ecd2c0, Node_ecd2c0, Functionecde40, a_queue, a_first, a_last, next, queues, owner, first, last, index, count, unk00, g_onQueued2079500: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A link of a chain of nodes.
struct Node_ecd2c0
{
    Node_ecd2c0* next;  // 00
};

// A queue with its own lock; unmapped/support/FreeFunction_ecde40.h shows its parts.
struct Queue_ecd2c0
{
    std::uint64_t unk00[3];  // 00
};

// Appends a chain of nodes to a queue.
// noexcept: the caller's exception data starts at the call after this one, and the merged body only takes the lock and links the nodes.
void Functionecde40(Queue_ecd2c0* a_queue, Node_ecd2c0* a_first, Node_ecd2c0* a_last) noexcept;  // callee at 0xecde40

// Eight locked queues that are filled in turn.
struct QueueRing_ecd2c0
{
    std::uint64_t unk00;      // 00
    Queue_ecd2c0  queues[8];  // 08
};
static_assert(offsetof(QueueRing_ecd2c0, queues) == 0x08, "queues offset");

// Called after nodes were handed over.
extern void (*g_onQueued2079500)();  // data at 0x2079500

// Collects a chain of nodes and hands it over when it goes out of scope.
class PendingNodes_ecd2c0
{
public:
    ~PendingNodes_ecd2c0();

    QueueRing_ecd2c0* owner;  // 00
    Node_ecd2c0*      first;  // 08
    Node_ecd2c0*      last;   // 10
    std::uint32_t     index;  // 18
    std::uint32_t     count;  // 1C
};
static_assert(offsetof(PendingNodes_ecd2c0, count) == 0x1C, "count offset");

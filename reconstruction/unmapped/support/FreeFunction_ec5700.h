// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec5700, Payload_ec5700, Node_ec5700, Queue_ec5700, EnterCriticalSection, LeaveCriticalSection, ReleaseSemaphore: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);
__declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, long a_releaseCount, long* a_prevCount);
}

struct Payload_ec5700
{
    std::uint8_t unk00[0x44];
    std::uint32_t priority44;
};
static_assert(offsetof(Payload_ec5700, priority44) == 0x44, "Payload_ec5700::priority44 offset");

struct Node_ec5700
{
    std::uint8_t unk00[0x08];
    std::uint8_t queued08;
    std::uint8_t unk09[0x07];
    Payload_ec5700* payload10;
    std::uint8_t unk18[0x08];
    Node_ec5700* next20;
};
static_assert(offsetof(Node_ec5700, queued08) == 0x08, "Node_ec5700::queued08 offset");
static_assert(offsetof(Node_ec5700, payload10) == 0x10, "Node_ec5700::payload10 offset");
static_assert(offsetof(Node_ec5700, next20) == 0x20, "Node_ec5700::next20 offset");

struct Queue_ec5700
{
    std::uint8_t unk00[0x80];
    std::uint8_t lock80[0x28];
    Node_ec5700* headsA8[64];
    Node_ec5700** tails2A8[64];
    void* semaphore4A8;

    inline bool Enqueue(Node_ec5700* a_node)
    {
        if (a_node->payload10) {
            EnterCriticalSection(lock80);
            std::uint32_t bucket = a_node->payload10->priority44;
            if (bucket >= 64u) {
                bucket = 63u;
            }
            if (!headsA8[bucket]) {
                tails2A8[bucket] = &headsA8[bucket];
            }
            *tails2A8[bucket] = a_node;
            tails2A8[bucket] = &a_node->next20;
            a_node->next20 = nullptr;
            a_node->queued08 = 0u;
            LeaveCriticalSection(lock80);
            ReleaseSemaphore(semaphore4A8, 1, nullptr);
            return true;
        }
        return false;
    }
};
static_assert(offsetof(Queue_ec5700, lock80) == 0x80, "Queue_ec5700::lock80 offset");
static_assert(offsetof(Queue_ec5700, headsA8) == 0xA8, "Queue_ec5700::headsA8 offset");
static_assert(offsetof(Queue_ec5700, tails2A8) == 0x2A8, "Queue_ec5700::tails2A8 offset");
static_assert(offsetof(Queue_ec5700, semaphore4A8) == 0x4A8, "Queue_ec5700::semaphore4A8 offset");

bool Functionec5700(Queue_ec5700* a_queue, Node_ec5700* a_node);  // compared: 0xec5700

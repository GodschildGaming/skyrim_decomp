// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona89830, Queue_a89830, Entry_a89830, Prefix_a89830, Payload_a89830, unknown, prefix, payload, tag, slots, capacity, first, count, Grow_a89830, Allocate_a89830, Copy_a89830, SlotIndex_a89830, Start_a89830, Size_a89830, Capacity_a89830: GUESS(low)
#pragma once

#include <cstddef>

struct Prefix_a89830 {
    unsigned char unknown[24];
};

struct Payload_a89830 {
    unsigned char unknown[32];
};

struct Entry_a89830 {
    Prefix_a89830 prefix;
    Payload_a89830 payload;
    std::size_t tag;
};

struct Queue_a89830 {
    void* unknown;
    Entry_a89830** slots;
    std::size_t capacity;
    std::size_t first;
    std::size_t count;

    std::size_t& Start_a89830() { return first; }
    std::size_t& Size_a89830() { return count; }
    std::size_t& Capacity_a89830() { return capacity; }
};

void Grow_a89830(Queue_a89830*, std::size_t);
Entry_a89830* Allocate_a89830(std::size_t);
void Copy_a89830(Payload_a89830*, const Payload_a89830*);

void Functiona89830(Queue_a89830* queue, const Entry_a89830* source);

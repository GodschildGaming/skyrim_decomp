// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione92f80, Entry_e92f80, Owner_e92f80, Queue_e92f80, grow_e92f80, head, key, index, value, tail, count, capacity, unknown, pages, queue, owner, entry, page, last: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

struct Entry_e92f80 {
    std::uint64_t head;
    std::int64_t key;
    int index;
    unsigned value;
    std::uint64_t tail;
};

struct Queue_e92f80 {
    std::uint64_t count;
    std::uint64_t capacity;
    std::uint64_t unknown;
    Entry_e92f80** pages;
};

struct Owner_e92f80 {
    unsigned char unknown[0x278];
    Queue_e92f80 queue;
};

extern "C" void grow_e92f80(Queue_e92f80*, std::uint64_t);
Entry_e92f80* Functione92f80(Owner_e92f80* owner, unsigned value);

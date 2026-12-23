// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142b8a0, Entry142b8a0, Queue142b8a0, OnEmpty142b8a0, value, release, first, last, limit, count, clear142b8a0: GUESS(low)
#pragma once

struct Entry142b8a0 {
    void* value;
    void (*release)(void*);

    inline ~Entry142b8a0()
    {
        if (release) {
            release(value);
        }
        value = nullptr;
    }
};

struct Queue142b8a0 {
    Entry142b8a0* first;
    Entry142b8a0* last;
    Entry142b8a0* limit;
    unsigned long long count;

    void clear142b8a0()
    {
        auto* stop = last;
        for (auto* entry = first; entry != stop; ++entry) {
            if (entry) {
                entry->~Entry142b8a0();
            }
        }
        last = first;
    }
};

void OnEmpty142b8a0(Queue142b8a0*);

void Function142b8a0(Queue142b8a0* queue);

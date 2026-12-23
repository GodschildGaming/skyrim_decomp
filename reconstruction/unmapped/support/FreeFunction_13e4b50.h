// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e4b50, Entry13e4b50, Handle13e4b50, reserved, gap, closed, payload, dispose, submit13e4b50: GUESS(low)
#pragma once

#include <atomic>

struct Entry13e4b50 {
    char reserved;
    std::atomic<bool> closed;
    char gap[6];
};

struct Handle13e4b50 {
    void* payload;
    void (*dispose)(void*);

    inline Handle13e4b50(Handle13e4b50&& other)
        : payload(other.payload), dispose(other.dispose)
    {
        other.payload = nullptr;
        other.dispose = nullptr;
    }

    inline ~Handle13e4b50()
    {
        if (dispose)
            dispose(payload);
        payload = nullptr;
    }
};

void submit13e4b50(Entry13e4b50*, Handle13e4b50);

void Function13e4b50(Entry13e4b50* entry, Handle13e4b50 handle);

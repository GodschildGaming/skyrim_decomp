// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f5400, String_15f5400, State_15f5400, Compare_15f5400, Release_15f5400, Assign_15f5400, Refresh_15f5400, local, heap, length, capacity, data, unknown, key, context, cached, enabled: GUESS(low)
#pragma once

#include <cstdint>

#include <cstddef>

struct String_15f5400 {
    union {
        char local[16];
        char* heap;
    };
    std::size_t length;
    std::size_t capacity;

    const char* data() const { return capacity < 16 ? local : heap; }
};

struct State_15f5400 {
    char unknown[88];
    String_15f5400 key;
    char context[96];
    void* cached;
    bool enabled;
};

int Compare_15f5400(const char*, const char*, std::size_t);
void Release_15f5400(void*);
void Assign_15f5400(String_15f5400*, const char*, std::size_t);
void Refresh_15f5400(String_15f5400*, void*);

void Function15f5400(State_15f5400* state, const String_15f5400& input);

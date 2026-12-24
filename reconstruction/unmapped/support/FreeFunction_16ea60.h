// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16ea60, List16ea60, Entry16ea60, payload, lock, prefix, Guard16ea60, held, Acquire16ea60, Release16ea60, Find16ea60, Clear16ea60, Remove16ea60: GUESS(low)
#pragma once

#include <cstdint>

struct Entry16ea60 {
    std::uint64_t prefix[2];
    void* payload;
};

struct List16ea60 {
    std::uint64_t prefix[3];
    std::uint64_t lock;
};

void Acquire16ea60(std::uint64_t*);
void Release16ea60(std::uint64_t*);
Entry16ea60* Find16ea60(List16ea60*, unsigned);
void Clear16ea60(void*, bool);
void Remove16ea60(List16ea60*, Entry16ea60*, bool);

struct Guard16ea60 {
    std::uint64_t* held;

    explicit Guard16ea60(std::uint64_t* lock) : held(lock) { Acquire16ea60(held); }
    ~Guard16ea60()
    {
        if (held) {
            Release16ea60(held);
        }
    }
};

void Function16ea60(List16ea60* list);

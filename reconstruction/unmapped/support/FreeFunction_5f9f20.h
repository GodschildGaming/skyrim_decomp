// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f9f20, Manager5f9f20, index, prefix, Request5f9f20, Part5f9f20, first, second, tag, storage, manager5f9f20, Lookup5f9f20, Submit5f9f20: GUESS(low)
#pragma once

#include <cstdint>

struct Manager5f9f20 {
    std::uint64_t prefix;
    std::uint64_t index;
};

struct Part5f9f20 {
    std::uint64_t storage[3];
    ~Part5f9f20();
};

struct Request5f9f20 {
    std::uint64_t tag;
    Part5f9f20 first;
    Part5f9f20 second;

    Request5f9f20();
};

extern "C" Manager5f9f20* manager5f9f20;
bool Lookup5f9f20(std::uint64_t*, void*, Request5f9f20*);
void Submit5f9f20(Manager5f9f20*, unsigned, Request5f9f20*, unsigned);

void Function5f9f20(unsigned id, void* key, unsigned flags);

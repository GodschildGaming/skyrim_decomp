// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13b7f0, String13b7f0, local, heap, length, capacity, reserve13b7f0, append13b7f0, push13b7f0: GUESS(low)
#pragma once

#include <cstddef>

struct String13b7f0 {
    union {
        char local[16];
        char* heap;
    };
    std::size_t length;
    std::size_t capacity;

    String13b7f0() : length(0), capacity(15) { local[0] = '\0'; }
    ~String13b7f0();
    void reserve13b7f0(std::size_t);
    void append13b7f0(const char*, std::size_t);
    void push13b7f0(char);
};

String13b7f0 Function13b7f0(const String13b7f0& source);

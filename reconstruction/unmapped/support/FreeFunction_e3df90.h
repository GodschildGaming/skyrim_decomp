// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3df90, Buffere3df90, Contexte3df90, Allocatore3df90, Methodse3df90, allocatore3df90, reserved, reserveStorage, resize, methods, heap, data, length, capacity: GUESS(low)
#pragma once

#include <cstdint>

#include <cstring>

struct Allocatore3df90;
struct Methodse3df90 {
    void* reserved[10];
    char16_t* (*reserveStorage)(Allocatore3df90*, std::size_t, unsigned);
    char16_t* (*resize)(Allocatore3df90*, char16_t*, std::size_t);
};

struct Allocatore3df90 {
    Methodse3df90* methods;
};

struct Contexte3df90 {
    unsigned char reserved[0x30];
    Allocatore3df90* heap;
};

struct Buffere3df90 {
    char16_t* data;
    std::size_t length;
    std::size_t capacity;
};

extern "C" Allocatore3df90* allocatore3df90;

char16_t* Functione3df90(Buffere3df90* buffer, Contexte3df90* context,
    std::size_t index, std::size_t count);  // compared: 0xe3df90

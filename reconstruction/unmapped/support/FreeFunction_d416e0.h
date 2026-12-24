// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond416e0, Objectd416e0, Allocatord416e0, Dispatchd416e0, tabled416e0, allocatord416e0, destroyTaild416e0, destroyMiddled416e0, destroyHandled416e0, destroyBased416e0, disposed416e0, table, base, handle, middle, tail, slots, release: GUESS(low)
#pragma once

#include <cstdint>

struct Objectd416e0 {
    const void* table;
    std::uint64_t base;
    void* handle;
    std::uint8_t middle[0x20];
    std::uint8_t tail[0x50];
};

struct Allocatord416e0;
struct Dispatchd416e0 {
    void (*slots[12])();
    void (*release)(Allocatord416e0*, Objectd416e0*);
};

struct Allocatord416e0 {
    Dispatchd416e0* table;
};

extern "C" {
extern const std::uintptr_t tabled416e0[];
extern Allocatord416e0* allocatord416e0;
void destroyTaild416e0(std::uint8_t* tail);
void destroyMiddled416e0(std::uint8_t* middle);
void destroyHandled416e0(void** handle);
void destroyBased416e0(Objectd416e0* object);
void disposed416e0(Objectd416e0* object, std::uint64_t size);
}

Objectd416e0* Functiond416e0(Objectd416e0* object, unsigned flags);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Shared42b430, references42b430, token42b430, payload42b430, Object42b430, destroy42b430, flags42b430, Owner42b430, object42b430, shared42b430, dispose42b430, release42b430, free42b430, Function42b430, unknown42b430, reserved42b430, prefix42b430: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Shared42b430 {
    long references42b430;
    int unknown42b430;
    std::uintptr_t token42b430;
    char payload42b430[184];
};
struct Object42b430 {
    virtual void destroy42b430(unsigned) = 0;
    std::uintptr_t reserved42b430;
    long flags42b430;
};
struct Owner42b430 {
    char prefix42b430[32];
    Object42b430* object42b430;
    Shared42b430* shared42b430;
};

extern "C" void dispose42b430(void*);
extern "C" void release42b430(void*);
extern "C" void free42b430(void*, std::size_t);
Owner42b430* Function42b430(Owner42b430*, unsigned);

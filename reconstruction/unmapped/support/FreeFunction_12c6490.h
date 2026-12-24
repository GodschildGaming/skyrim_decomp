// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12c6490, Cast_12c6490, BaseType_12c6490, DerivedType_12c6490, Base_12c6490, Derived_12c6490, Listener_12c6490, Begin_12c6490, Acquire_12c6490, Release_12c6490, Notify_12c6490, unknown, listener: GUESS(low)
#pragma once

#include <cstdint>

struct Base_12c6490;
extern "C" {
    extern std::uint8_t BaseType_12c6490[];
    extern std::uint8_t DerivedType_12c6490[];
    void* Cast_12c6490(void*, long, void*, void*, int);
}

struct Listener_12c6490 {
    void (*unknown[2])();
    void (*Notify_12c6490)(Listener_12c6490**, const unsigned*, void* const*);
};

struct Derived_12c6490 {
    std::uint8_t unknown[0x80];
    Listener_12c6490** listener;
};

extern "C" void Begin_12c6490(void*, void*, void*);
extern "C" Base_12c6490* Acquire_12c6490(void*);
extern "C" void Release_12c6490(void*);

void Function12c6490(void* source, void* input, unsigned code, void* context);

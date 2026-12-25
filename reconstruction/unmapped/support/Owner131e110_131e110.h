// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x131ee10 (unmapped/support/Owner131ee10_131ee10): names replaced, and the parameters and values that differ set from the pinned image listing.
// Adapted bodies: Owner131e110::Function131e110 from reconstruction/unmapped/support/Owner131ee10_131ee10.cpp
// Owner131e110, Function131e110, Callee13c8ea0, Referent131e110, Primary131e110, Secondary131e110, Derived131e110, Slot00, ref: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// a_memory, a_ref, a_second, a_third, a_base, a_fifth, a_sixth, a_object, kObjectSize, memory: GUESS(low)
// Global3356368, unk: GUESS(low) STANDIN; declared in the included header Global3356368.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"

// guess: the shared object that the owner refers to; nothing of its contents is used here.
struct Referent131e110
{
};

// guess: the first base of the passed object; it only gives the object a table.
struct Primary131e110
{
    virtual void Slot00() = 0;  // 00
};

// guess: the second base of the passed object, which the callee receives.
struct Secondary131e110
{
    virtual void Slot00() = 0;  // 00
};

// guess: the passed object, made of the two bases above.
struct Derived131e110 : Primary131e110, Secondary131e110
{
};

// Constructs the new object, a job with the tables at 0x1b09410, 0x1b09460 and 0x1b09470, in the given memory; that it
// returns the object is a guess.
void* Callee13c8ea0(void* a_memory, std::shared_ptr<Referent131e110> a_ref, void* a_second, void* a_third, Secondary131e110* a_base, void* a_fifth, void* a_sixth);  // callee at 0x13c8ea0, declared only

class Owner131e110
{
public:
    // Creates one object of 0x1b8 bytes that shares the owner's reference.
    void* Function131e110(void* a_second, void* const* a_third, Derived131e110* const* a_object, void* a_fifth, void* a_sixth);  // compared: 0x131e110

    std::shared_ptr<Referent131e110> ref;  // 00
};

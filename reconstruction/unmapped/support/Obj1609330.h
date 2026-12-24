// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp, same change); the field from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1609330, Function1609330, a_value: GUESS(low) STANDIN; guess: the same class as in Obj16092b0.h, from the neighbouring functions
#pragma once

#include <cstdint>

#include "Obj16092b0.h"

// guess: the class of 0x16092b0, with one more function.
class Obj1609330 : public Obj16092b0
{
public:
    void Function1609330(std::uint32_t a_value);  // compared: 0x1609330
};

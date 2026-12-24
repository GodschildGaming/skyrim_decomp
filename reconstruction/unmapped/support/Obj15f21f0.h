// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x15f15a0 (reconstruction/unmapped/support/Obj15f15a0.cpp, same change); the field from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f21f0, Function15f21f0, a_value: GUESS(low) STANDIN; guess: the same class as in Obj15f15a0.h, from the neighbouring functions
#pragma once

#include <cstdint>

#include "Obj15f15a0.h"

// guess: the class of 0x15f15a0, with one more function.
class Obj15f21f0 : public Obj15f15a0
{
public:
    void Function15f21f0(std::uint32_t a_value);  // compared: 0x15f21f0
};

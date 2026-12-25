// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// Code origin: written from the pinned image listing after the merged 0x13d8220 (unmapped/support/Owner13d8220_13d8220), with one more value passed on and another size.
// SPDX-License-Identifier: CC0-1.0
// Owner1319500, Function1319500, Callee13a47b0, Referent1319500, ref, kObjectSize, a_memory, a_ref, a_first, a_second, a_third, a_fourth, memory: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// Global3356368, unk: from unmapped/support/Global3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"

// guess: the shared object that the owner refers to; nothing of its contents is used here.
struct Referent1319500
{
};

// Not reconstructed here; guess: constructs the new object in the given memory from a shared reference and four values, returning it.
extern void* Callee13a47b0(void* a_memory, std::shared_ptr<Referent1319500> a_ref, void* a_first, std::uint8_t a_second, void* a_third, void* a_fourth);  // external: 0x13a47b0

class Owner1319500
{
public:
    // guess: allocates memory for a new object, copies the owner's shared reference, and passes both on with the other values to the callee, returning its result.
    void* Function1319500(void* a_first, const std::uint8_t* a_second, void* a_third, void* a_fourth);  // compared: 0x1319500

    std::shared_ptr<Referent1319500> ref;  // 00
};

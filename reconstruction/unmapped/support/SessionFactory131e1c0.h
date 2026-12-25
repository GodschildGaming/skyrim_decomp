// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from unmapped/support/Owner13c77d0_13c77d0 (the three shared pointers) and unmapped/support/Owner131e620_131e620 (the second base of the passed object), rewritten for the pinned image listing.
// SessionFactory131e1c0, Function131e1c0, Function131e440, Job13c78a0, Init_13c78a0, Job13c6ca0, Init_13c6ca0, unk000, Primary131e1c0, Secondary131e1c0, Derived131e1c0, Slot00: GUESS(low) STANDIN; partial views, only what the code uses is declared
// a_first, a_second, a_third, a_object, a_p5, a_p6, job: GUESS(low); placeholder names
// Global3356368, unk: from Global3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"

// guess: the first base of the passed object; it only gives the object a table.
struct Primary131e1c0
{
    virtual void Slot00() = 0;  // 00, name unknown
};

// guess: the second base of the passed object, which the callee receives.
struct Secondary131e1c0
{
    virtual void Slot00() = 0;  // 00, name unknown
};

// guess: the passed object, made of the two bases above.
struct Derived131e1c0 : Primary131e1c0, Secondary131e1c0
{
};

// guess: object made by the first function.
struct Job13c78a0
{
    // Not reconstructed here; guess: initialises the object from the arguments and returns it.
    Job13c78a0* Init_13c78a0(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c78a0

    std::uint8_t unk000[0x1B8];  // 000
};
static_assert(sizeof(Job13c78a0) == 0x1B8, "Job13c78a0 size");

// guess: object made by the second function.
struct Job13c6ca0
{
    // Not reconstructed here; guess: initialises the object from the arguments and returns it.
    Job13c6ca0* Init_13c6ca0(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c6ca0

    std::uint8_t unk000[0x1B8];  // 000
};
static_assert(sizeof(Job13c6ca0) == 0x1B8, "Job13c6ca0 size");

class SessionFactory131e1c0
{
public:
    // Each allocates one object and initialises it from the arguments, passing on the second base of *a_object.
    static Job13c78a0* Function131e1c0(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131e1c0

    static Job13c6ca0* Function131e440(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131e440
};

// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1254620, Owner1254620::Function1254620, Owner1254620::Callback, Owner1254620::Callee1296fb0, Owner1254620::unk00, Owner1254620::unk09, Owner1254620::unk0A: GUESS(low) STANDIN; the owner is not identified, only the two flag bytes the code tests are declared
// a_callback, a_target, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <functional>

class Owner1254620
{
public:
    // guess: a stored callable taking no arguments; its real signature is not known.
    using Callback = std::function<void()>;

    // When both flag bytes are set, passes a_target and a copy of a_callback to the callee and returns its result;
    // otherwise returns -1. The callback passed in is released in both cases.
    std::int64_t Function1254620(void* a_target, Callback a_callback);

    // Not reconstructed here; guess: consumes the callable it is given.
    static std::int64_t Callee1296fb0(void* a_target, Callback a_callback);

    std::uint8_t unk00[9];  // 00
    std::uint8_t unk09;     // 09
    std::uint8_t unk0A;     // 0A
};
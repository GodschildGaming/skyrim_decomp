// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12536d0, Target12536d0, Owner12536d0::unk00, Owner12536d0::target40, Owner12536d0::RunCallback, Target12536d0::Callee127ba10, kNoTarget12536d0: GUESS(low) STANDIN; only what the code uses is declared
// a_callback: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// guess: partial view of the object that Owner12536d0 forwards a callback to; only the callee used here is declared.
class Target12536d0
{
public:
    // Not reconstructed here; guess: takes a callback and returns a 32-bit result.
    std::uint32_t Callee127ba10(std::function<void()> a_callback);  // rva: 0x127ba10
};

// Result of RunCallback when there is no forwarding object.
constexpr std::uint32_t kNoTarget12536d0 = 3;

// guess: partial view of an owner of a forwarding object; only the members RunCallback uses are declared.
class Owner12536d0
{
public:
    // Returns kNoTarget12536d0 when there is no forwarding object; otherwise passes a_callback on to that object and returns its result. The by-value callback is released when the call returns.
    std::uint32_t RunCallback(std::function<void()> a_callback);  // compared: 0x12536d0

    std::uint8_t unk00[0x40];  // 00
    Target12536d0* target40;   // 40
};
static_assert(offsetof(Owner12536d0, target40) == 0x40, "target40 offset");

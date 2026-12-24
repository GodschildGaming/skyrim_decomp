// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12be790, Owner12be790::Register12be790, Owner12be790::enabledSwitch, Owner12be790::targets, Owner12be790::unk10, Owner12be790::targetCount, Switch12be790, Switch12be790::unk00, Switch12be790::enabled, Target12be790, kNoId12be790: GUESS(low) STANDIN; only what the code uses is declared
// Callee132cdc0: GUESS(low); callee at 0x132cdc0, declared only
// a_callback, a_target, first, id: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// guess: the holder of an enabled flag.
struct Switch12be790
{
    std::uint8_t unk00[10];  // 00: not touched by the code
    std::uint8_t enabled;    // 0A
};

// guess: the first registered target; it is only passed on.
struct Target12be790;

// guess: the value returned when nothing was registered.
constexpr std::size_t kNoId12be790 = static_cast<std::size_t>(-1);

// Not reconstructed here; guess: registers the callback with the target and returns its id.
std::size_t Callee132cdc0(Target12be790* a_target, std::function<void()> a_callback);

// A partial view of the class that owns the function.
class Owner12be790
{
public:
    // guess: when the switch is enabled and the list is not empty, hands a copy of the callback to the first
    // target and returns what the target returns; otherwise returns the no-id value.
    std::size_t Register12be790(std::function<void()> a_callback);

    Switch12be790*  enabledSwitch;  // 00
    Target12be790** targets;        // 08
    std::uint64_t   unk10;          // 10
    std::uint32_t   targetCount;    // 18
};
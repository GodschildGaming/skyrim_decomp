// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/Owner12be2b0_12be2b0, itself a twin of 0x12bd9c0; one parameter more, and the functions called are those of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Owner12bec50::Function12bec50, Owner12bec50::Function12bf900 from reconstruction/unmapped/support/Owner12be2b0_12be2b0.cpp
// Owner12bec50, Function12bec50, Function12bf900, Function12c0980, Function12c0be0, state: GUESS(low) STANDIN; only what the code uses is declared
// Subject12bec50, a_subject, a_callback: GUESS(low); placeholder names, and the signature of the callback is unknown
// State12be2b0, Item12be2b0: GUESS(low) STANDIN; declared in the included header, the members used here are at the same offsets
#pragma once

#include <cstddef>
#include <functional>
#include <memory>

#include "Owner12be2b0_12be2b0.h"

// Says what a callback is registered for; not declared further. The function at 0x12c0980 reads a kind and a pointer from it.
struct Subject12bec50;

// A registry of callbacks. guess: that both functions belong to one class; they differ only in the function they call.
class Owner12bec50
{
public:
    // When the registry is enabled, adds the callback and returns the id of the new entry, otherwise the largest size value.
    std::size_t Function12bec50(const Subject12bec50* a_subject, std::function<void()> a_callback);  // compared: 0x12bec50
    std::size_t Function12bf900(const Subject12bec50* a_subject, std::function<void()> a_callback);  // compared: 0x12bf900

    // Not reconstructed here. guess: each creates the entry for a callback.
    std::shared_ptr<Item12be2b0> Function12c0980(const Subject12bec50* a_subject, std::function<void()> a_callback);
    std::shared_ptr<Item12be2b0> Function12c0be0(const Subject12bec50* a_subject, std::function<void()> a_callback);

    State12be2b0* state;  // 00
};
static_assert(offsetof(Owner12bec50, state) == 0x00, "Owner12bec50::state offset");
static_assert(offsetof(State12be2b0, enabled) == 0x0A, "State12be2b0::enabled offset");
static_assert(offsetof(Item12be2b0, id) == 0x58, "Item12be2b0::id offset");

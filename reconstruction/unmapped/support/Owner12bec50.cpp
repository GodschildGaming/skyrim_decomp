// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/Owner12be2b0_12be2b0, itself a twin of 0x12bd9c0; one parameter more, and the functions called are those of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bec50 Owner12bec50::Function12bec50
// 0x12bf900 Owner12bec50::Function12bf900
// Adapted bodies: Owner12bec50::Function12bec50, Owner12bec50::Function12bf900 from reconstruction/unmapped/support/Owner12be2b0_12be2b0.cpp
#include "Owner12bec50.h"

// When the registry is enabled, hands the subject and a copy of the callback to Function12c0980 and returns the id of
// the item it makes; otherwise returns the largest size value.
std::size_t Owner12bec50::Function12bec50(const Subject12bec50* a_subject, std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (state && state->enabled != 0) {
        std::shared_ptr<Item12be2b0> item = Function12c0980(a_subject, a_callback);
        id = item->id;
    }
    return id;
}

// The same, through Function12c0be0.
std::size_t Owner12bec50::Function12bf900(const Subject12bec50* a_subject, std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (state && state->enabled != 0) {
        std::shared_ptr<Item12be2b0> item = Function12c0be0(a_subject, a_callback);
        id = item->id;
    }
    return id;
}

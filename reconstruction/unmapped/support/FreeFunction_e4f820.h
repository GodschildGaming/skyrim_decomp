// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xa69260 (unmapped/support/FreeFunction_a69260), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Functione4f820, Functione76d50, Liste4f820, Ownere4f820, list, unk00, a_owner, a_list, a_key: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Liste4f820;

// Callee at 0xe76d50, declared only: takes the entry with this key out of a sorted list and tells whether there was one.
bool Functione76d50(Liste4f820* a_list, std::int32_t a_key);

struct Ownere4f820
{
    std::uint8_t unk00[0x28];  // 00
    Liste4f820*  list;         // 28
};
static_assert(offsetof(Ownere4f820, list) == 0x28, "Ownere4f820::list offset");

bool Functione4f820(const Ownere4f820* a_owner, std::int32_t a_key);  // compared: 0xe4f820

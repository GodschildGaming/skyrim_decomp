// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionece000, Refece000, Pairece000, refCount00, key00, ref08: GUESS(low)
#pragma once

#include <cstddef>

struct Refece000
{
    long refCount00;
};
static_assert(offsetof(Refece000, refCount00) == 0x00, "Refece000::refCount00 offset");

struct Pairece000
{
    void* key00;
    Refece000* ref08;
};
static_assert(offsetof(Pairece000, key00) == 0x00, "Pairece000::key00 offset");
static_assert(offsetof(Pairece000, ref08) == 0x08, "Pairece000::ref08 offset");

Pairece000* Functionece000(Pairece000* a_out, void* a_key, Refece000* const* a_ref);

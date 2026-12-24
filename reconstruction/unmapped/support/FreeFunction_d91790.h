// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond91790, Entryd91790, Tabled91790, key, entries, count, unknown00, unknown08: GUESS(low)
#pragma once

#include <cstdint>

struct Entryd91790
{
    unsigned unknown00;
    unsigned key;
    std::uint64_t unknown08;
};

struct Tabled91790
{
    std::uint8_t unknown00[24];
    Entryd91790* entries;
    std::uint64_t count;
};

Entryd91790* Functiond91790(const Tabled91790* table, const Entryd91790* current);

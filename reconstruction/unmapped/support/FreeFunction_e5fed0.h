// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Namee5fed0, unknowne5fed0, texte5fed0, Nodee5fed0, prefixe5fed0, taggedNamee5fed0, statee5fed0, childrene5fed0, counte5fed0, Functione5fed0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Namee5fed0
{
    std::uint32_t unknowne5fed0[3];
    char texte5fed0[1];
};

struct Nodee5fed0
{
    std::uint64_t prefixe5fed0[2];
    std::uintptr_t taggedNamee5fed0;
    std::uint64_t statee5fed0[3];
    Nodee5fed0** childrene5fed0;
    std::uint64_t counte5fed0;
};

Nodee5fed0* Functione5fed0(Nodee5fed0* node, const char* name);

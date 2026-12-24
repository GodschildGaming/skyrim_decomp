// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecc140, Blockecc140, Tripleecc140, values, triples, unknown, pairs, Copyecc140: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Tripleecc140 {
    float values[3];
};

struct Blockecc140 {
    Tripleecc140 triples[50];
    unsigned char unknown[8];
    std::uint64_t pairs[50];
};

extern "C" int Copyecc140(void*, std::size_t, const void*, std::size_t);

void Functionecc140(Blockecc140* dst, unsigned to, const Blockecc140* src, unsigned from, unsigned count);

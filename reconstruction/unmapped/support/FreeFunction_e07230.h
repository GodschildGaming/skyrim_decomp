// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione07230, Entrye07230, Historye07230, Statee07230, unknown, reserved, index, kind, link, flags, weight, entries, count, history, active: GUESS(low)
#pragma once

#include <cstdint>

struct Entrye07230 {
    char unknown[8];
    std::uint16_t index;
    unsigned kind;
    void* link;
    std::uint16_t flags;
    float weight;
};

struct Historye07230 {
    char unknown[160];
    Entrye07230* entries;
    std::uint64_t count;
};

struct Statee07230 {
    char unknown[16];
    Historye07230* history;
    char reserved[8];
    unsigned active;
};

bool Functione07230(const Statee07230* state, float index, unsigned kind, bool enabled,
                    unsigned mode, unsigned group, unsigned style, float weight);

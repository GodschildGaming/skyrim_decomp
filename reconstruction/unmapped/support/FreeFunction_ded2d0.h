// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionded2d0, Queueded2d0, Entryded2d0, first, code, second, kind, extra, entries, tail, head, count: GUESS(low)
#pragma once

#include <cstdint>

struct Entryded2d0 {
    unsigned first;
    std::uint16_t code;
    unsigned second;
    std::uint8_t kind;
    std::uint8_t extra;
};

struct Queueded2d0 {
    Entryded2d0 entries[100];
    unsigned tail;
    unsigned head;
    unsigned count;
};

bool Functionded2d0(Queueded2d0* queue, std::uint16_t* code, std::uint8_t* kind,
    unsigned* first, unsigned* second, std::uint8_t* extra);

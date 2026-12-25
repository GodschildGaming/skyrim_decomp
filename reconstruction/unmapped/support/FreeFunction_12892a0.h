// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12892a0, Element_12892a0, Buffer_12892a0, release_12892a0, id, payload, first, last, limit: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct Element_12892a0 {
    uint64_t id;
    uint64_t payload[5];
};

struct Buffer_12892a0 {
    Element_12892a0* first;
    Element_12892a0* last;
    Element_12892a0* limit;
};

extern "C" void release_12892a0(uint64_t*);
void Function12892a0(Buffer_12892a0* buffer);

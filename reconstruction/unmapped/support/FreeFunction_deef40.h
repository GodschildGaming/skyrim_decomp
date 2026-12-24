// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondeef40, Recorddeef40, Arraydeef40, Reservedeef40, Initdeef40, left, top, right, bottom, payload, data, size, capacity: GUESS(low)
#pragma once

#include <cstddef>

struct Recorddeef40 {
    float left, top, right, bottom;
    unsigned char payload[24];
};

struct Arraydeef40 {
    Recorddeef40* data;
    std::size_t size;
    std::size_t capacity;
};

extern "C" void Reservedeef40(Arraydeef40*, Arraydeef40*, std::size_t);
extern "C" void Initdeef40(void*);

void Functiondeef40(Arraydeef40* array, std::size_t size);

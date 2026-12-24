// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionddb190, Arrayddb190, Elementddb190, DestroyRangeddb190, Reserveddb190, data, size, capacity, tag, Rangeddb190, range, begin, end, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elementddb190 {
    std::size_t tag;
    struct Rangeddb190 {
        void* begin;
        void* end;
        void* limit;

        Rangeddb190() : begin(nullptr), end(nullptr), limit(nullptr) {}
    } range;
};

struct Arrayddb190 {
    Elementddb190* data;
    std::size_t size;
    std::size_t capacity;
};

void DestroyRangeddb190(Elementddb190* data, std::size_t count);
void Reserveddb190(Arrayddb190* array, void* owner, std::size_t capacity);

void Functionddb190(Arrayddb190* array, std::size_t size);  // compared: 0xddb190

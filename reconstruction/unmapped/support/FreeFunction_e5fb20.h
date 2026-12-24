// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5fb20, Entrye5fb20, key, value, active, next, Arraye5fb20, data, size, capacity, Reservee5fb20: GUESS(low)
#pragma once

#include <cstddef>

struct Entrye5fb20 {
    void* key;
    void* value;
    bool active;
    void* next;
};

struct Arraye5fb20 {
    Entrye5fb20* data;
    std::size_t size;
    std::size_t capacity;
};

extern "C" void Reservee5fb20(Arraye5fb20* storage, Arraye5fb20* owner, std::size_t capacity);

extern "C" void Functione5fb20(Arraye5fb20* array, std::size_t size);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione44ee0, Array_e44ee0, Element_e44ee0, storage, data, size, capacity, Destroy_e44ee0, Reserve_e44ee0, array, heap, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Element_e44ee0 {
    unsigned char storage[24];
};

struct Array_e44ee0 {
    Element_e44ee0* data;
    std::size_t size;
    std::size_t capacity;
};

extern "C" void Destroy_e44ee0(Element_e44ee0*, std::size_t);
extern "C" void Reserve_e44ee0(Array_e44ee0*, void*, std::size_t);

void Functione44ee0(Array_e44ee0* array, void* heap, std::size_t count);

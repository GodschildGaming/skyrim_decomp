// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione44f80, Arraye44f80, datae44f80, sizee44f80, capacitye44f80, destroyRangee44f80, reservee44f80: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Arraye44f80 {
    void** datae44f80;
    std::size_t sizee44f80;
    std::size_t capacitye44f80;
};

extern "C" void destroyRangee44f80(void**, std::size_t);
extern "C" void reservee44f80(Arraye44f80*, void*, std::size_t);

void Functione44f80(Arraye44f80* array, void* allocator, std::size_t count);  // compared: 0xe44f80

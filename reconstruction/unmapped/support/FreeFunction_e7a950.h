// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione7a950, Entrye7a950, Arraye7a950, reservee7a950, first, second, data, size, capacity: GUESS(low)
#pragma once

#include <cstdint>

struct Entrye7a950 {
    std::uint64_t first;
    std::uint64_t second;
};

struct Arraye7a950 {
    Entrye7a950* data;
    std::uint64_t size;
    std::uint64_t capacity;
};

extern "C" void reservee7a950(Arraye7a950* array, Arraye7a950* context, std::uint64_t capacity);

void Functione7a950(Arraye7a950* array, std::uint64_t size);

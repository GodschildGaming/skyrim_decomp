// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Search_1185a70, TryEntry_1185a70, Function1185a70: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Search_1185a70 {
    std::uint8_t unknown[0x338];
    std::size_t count;
    std::size_t preferred;
    std::uint64_t reserved;
    void* current;
};

void* TryEntry_1185a70(Search_1185a70*, std::size_t, void*, void*);

void* Function1185a70(Search_1185a70* search, void* key, void* context);

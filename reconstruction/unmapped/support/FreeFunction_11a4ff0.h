// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a4ff0, Owner11a4ff0, Entry11a4ff0, acquire11a4ff0, process11a4ff0, retire11a4ff0, unknown, references, source, destination: GUESS(low)
#pragma once

#include <cstdint>

struct Entry11a4ff0 {
    std::uint64_t unknown[6];
    std::uint64_t references;
};

struct Owner11a4ff0 {
    std::uint64_t unknown[17];
    std::uint64_t source[2];
    std::uint64_t destination;
};

extern "C" Entry11a4ff0* acquire11a4ff0(void*);
extern "C" void process11a4ff0(void*, Entry11a4ff0*, void*, void*, void*);
extern "C" bool retire11a4ff0(Owner11a4ff0*, Entry11a4ff0*);

bool Function11a4ff0(Owner11a4ff0* owner, void* first, void* second, void* third);

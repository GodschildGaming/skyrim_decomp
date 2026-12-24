// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione18bb0, Shared_e18bb0, unknown, references, Owner_e18bb0, payload, tagged, Allocator_e18bb0, methods, Methods_e18bb0, release, g_allocator_e18bb0, Drop_e18bb0, Cleanup_e18bb0, Free_e18bb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Shared_e18bb0 {
    void* unknown;
    long references;
};

struct Owner_e18bb0 {
    void* unknown[2];
    void* payload;
    std::uintptr_t tagged;
};

struct Allocator_e18bb0;
struct Methods_e18bb0 {
    void* unknown[12];
    void (*release)(Allocator_e18bb0*, void*);
};

struct Allocator_e18bb0 {
    Methods_e18bb0* methods;
};

extern "C" {
    extern Allocator_e18bb0* g_allocator_e18bb0;
    void Drop_e18bb0(void*);
    void Cleanup_e18bb0(Owner_e18bb0*);
    void Free_e18bb0(Owner_e18bb0*, std::size_t);
}

Owner_e18bb0* Functione18bb0(Owner_e18bb0* owner, unsigned flags);

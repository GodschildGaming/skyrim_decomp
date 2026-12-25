// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcd6a0, Allocator_dcd6a0, Release_dcd6a0, Block_dcd6a0, references_dcd6a0, Owner_dcd6a0, nested_dcd6a0, first_dcd6a0, second_dcd6a0, Finish_dcd6a0, Drop_dcd6a0, Table_dcd6a0, allocator_dcd6a0, table_dcd6a0, reserved_dcd6a0, unknown_dcd6a0, unknown78_dcd6a0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Allocator_dcd6a0;
struct Table_dcd6a0 {
    void* reserved_dcd6a0[12];
    void (*Release_dcd6a0)(Allocator_dcd6a0*, void*);
};
struct Allocator_dcd6a0 {
    Table_dcd6a0* table_dcd6a0;
};
extern Allocator_dcd6a0* allocator_dcd6a0;

struct Block_dcd6a0 {
    void* unknown_dcd6a0;
    long references_dcd6a0;
};

struct Owner_dcd6a0 {
    std::uint8_t unknown_dcd6a0[0x68];
    std::uintptr_t first_dcd6a0;
    std::uintptr_t second_dcd6a0;
    std::uint8_t unknown78_dcd6a0[0x38];
    void** nested_dcd6a0;
};

void Finish_dcd6a0(Owner_dcd6a0*);

inline void Drop_dcd6a0(std::uintptr_t tagged)
{
    auto* block = reinterpret_cast<Block_dcd6a0*>(tagged & ~std::uintptr_t{3});
// Release only the final shared reference.
    if (_InterlockedDecrement(&block->references_dcd6a0) == 0)
        allocator_dcd6a0->table_dcd6a0->Release_dcd6a0(allocator_dcd6a0, block);
}

void Functiondcd6a0(Owner_dcd6a0* owner);  // compared: 0xdcd6a0

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3afc0, Block_e3afc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block_e3afc0 {
    std::uint64_t zero00;
    std::uint64_t zero08;
    std::uint64_t zero10;
    std::uint64_t zero18;
    std::uint64_t copy20;
    std::uint64_t copy28;
    std::uint64_t copy30;
    std::uint64_t copy38;
    std::uint64_t copy40;
};
static_assert(offsetof(Block_e3afc0, copy20) == 0x20, "Block_e3afc0::copy20 offset");
static_assert(sizeof(Block_e3afc0) == 0x48, "Block_e3afc0 size");

Block_e3afc0* Functione3afc0(Block_e3afc0* a_dst, const Block_e3afc0* a_src);

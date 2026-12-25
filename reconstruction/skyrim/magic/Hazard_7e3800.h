// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_a_f4.cpp:275
// Hazard, Manager, RemoveAll, RemoveAtChecked: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kHazardContext, hazards, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"

class Hazard
{
public:
    // Keeps the hazards that exist at a time.
    class Manager
    {
    public:
        void RemoveAll();

    private:
        // Allocations made while a hazard is removed are counted under this number.
        static constexpr std::uint32_t kHazardContext = 0x60;

        void RemoveAtChecked(std::uint32_t a_index);  // callee at 0x7e39d0

        std::uint64_t           unk00;    // 00
        BSTArray<std::uint32_t> hazards;  // 08; object handles
    };
};
static_assert(sizeof(Hazard::Manager) == 0x20, "Hazard::Manager size");

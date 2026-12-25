// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc6c130 (unmapped/support/PairMapc6c130.cpp) with larger entries
// SPDX-License-Identifier: CC0-1.0
// PairKey, hkBool: from the included merged headers, labelled there
// PairMapc67590, PairMapc67590::IsOk, PairEntryc67590: GUESS(low) STANDIN
// key, value, entries, unk08, hashMod: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"
#include "PairMapc6c130.h"

// One slot of the map: the key and 16 bytes stored under it.
struct PairEntryc67590
{
    PairKey       key;       // 00
    std::uint64_t value[2];  // 10
};
static_assert(offsetof(PairEntryc67590, value) == 0x10, "value");
static_assert(sizeof(PairEntryc67590) == 0x20, "PairEntryc67590 size");

struct PairMapc67590
{
    PairEntryc67590* entries;  // 00
    int              unk08;    // 08
    int              hashMod;  // 0C

    hkBool IsOk() const;  // compared: 0xc67590
};
static_assert(offsetof(PairMapc67590, hashMod) == 0x0C, "hashMod");

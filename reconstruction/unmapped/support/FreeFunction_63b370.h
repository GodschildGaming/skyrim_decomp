// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function63b370, Descriptor_63b370, gNameA_63b370, gNameB_63b370, gNameC_63b370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char gNameA_63b370[];
extern const char gNameB_63b370[];
extern const char gNameC_63b370[];

struct Descriptor_63b370
{
    const char* name00;
    std::int32_t kind08;
    std::uint32_t length0C;
};
static_assert(offsetof(Descriptor_63b370, kind08) == 0x08, "Descriptor_63b370::kind08 offset");
static_assert(offsetof(Descriptor_63b370, length0C) == 0x0C, "Descriptor_63b370::length0C offset");

Descriptor_63b370* Function63b370(Descriptor_63b370* out, std::int32_t kind);  // compared: 0x63b370

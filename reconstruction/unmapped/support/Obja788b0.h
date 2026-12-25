// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja788b0, Obja788b0::Find, Obja788b0::unk00, Obja788b0::items, Obja788b0::capacity, Obja788b0::unk24, Obja788b0::count, a_name: GUESS(low) STANDIN; the class is not identified; 0xa77970 builds an object with an array at the same place
// Itema788b0, Itema788b0::GetName, Itema788b0::name: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Itema788b0
{
    const char* GetName() const { return name; }

    const char* name;  // 00
};

class Obja788b0
{
public:
    Itema788b0* Find(const char* a_name) const;  // compared: 0xa788b0

    std::uint8_t  unk00[0x18];  // 00
    Itema788b0**  items;        // 18
    std::uint32_t capacity;     // 20
    std::uint32_t unk24;        // 24
    std::uint32_t count;        // 28
};
static_assert(offsetof(Obja788b0, items) == 0x18, "Obja788b0::items offset");
static_assert(offsetof(Obja788b0, count) == 0x28, "Obja788b0::count offset");

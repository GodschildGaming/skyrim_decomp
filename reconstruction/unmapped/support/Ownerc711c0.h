// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xc6bf00, same change; the table layout and key are from the merged unmapped/support/Ownerc70ec0_c70ec0.
// SPDX-License-Identifier: CC0-1.0
// Ownerc711c0, Ownerc711c0::Functionc711c0, Entryc711c0, entries, unk08, mask, key, value, a_slot: GUESS(low)
// Keyc70ec0: GUESS(low); declared in Ownerc70ec0_c70ec0.h
#pragma once

#include "Ownerc70ec0_c70ec0.h"

#include <cstddef>
#include <cstdint>

// One slot of the table. The merged Entryc70ec0 declares a 64-bit value; this function returns a 32-bit one.
struct Entryc711c0
{
    Keyc70ec0    key;    // 00
    std::int32_t value;  // 10
};
static_assert(offsetof(Entryc711c0, value) == 0x10, "Entryc711c0::value offset");
static_assert(sizeof(Entryc711c0) == 0x18, "Entryc711c0 size");

// A view of the table of the merged Ownerc70ec0 with the 32-bit value.
class Ownerc711c0
{
public:
    std::int32_t Functionc711c0(std::int32_t a_slot) const;  // compared: 0xc711c0

    Entryc711c0*  entries;  // 00
    std::uint32_t unk08;    // 08
    std::int32_t  mask;     // 0C
};

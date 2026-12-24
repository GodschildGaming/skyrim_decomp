// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xc6bf00, same change; the table layout and key are from the merged unmapped/support/Ownerc669b0_c669b0.
// SPDX-License-Identifier: CC0-1.0
// Ownercbf300, Ownercbf300::Functioncbf300, Entrycbf300, entries, unk08, mask, key, value, a_slot: GUESS(low)
// Keyc669b0: GUESS(low); declared in Ownerc669b0_c669b0.h
#pragma once

#include "Ownerc669b0_c669b0.h"

#include <cstddef>
#include <cstdint>

// One slot of the table. The merged Entryc669b0 declares a 64-bit value; this function returns a 32-bit one.
struct Entrycbf300
{
    Keyc669b0    key;    // 00
    std::int32_t value;  // 10
};
static_assert(offsetof(Entrycbf300, value) == 0x10, "Entrycbf300::value offset");
static_assert(sizeof(Entrycbf300) == 0x18, "Entrycbf300 size");

// A view of the table of the merged Ownerc669b0 with the 32-bit value.
class Ownercbf300
{
public:
    std::int32_t Functioncbf300(std::int32_t a_slot) const;  // compared: 0xcbf300

    Entrycbf300*  entries;  // 00
    std::uint32_t unk08;    // 08
    std::int32_t  mask;     // 0C
};

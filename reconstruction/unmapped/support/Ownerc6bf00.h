// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; the table layout and key are from the merged unmapped/support/Ownerc6baf0_c6baf0.
// SPDX-License-Identifier: CC0-1.0
// Ownerc6bf00, Ownerc6bf00::Functionc6bf00, Entryc6bf00, entries, unk08, mask, key, value, a_slot: GUESS(low)
// Keyc6baf0: GUESS(low); declared in Ownerc6baf0_c6baf0.h
#pragma once

#include "Ownerc6baf0_c6baf0.h"

#include <cstddef>
#include <cstdint>

// One slot of the table. The merged Entryc6baf0 declares a 64-bit value; this function returns a 32-bit one.
struct Entryc6bf00
{
    Keyc6baf0    key;    // 00
    std::int32_t value;  // 10
};
static_assert(offsetof(Entryc6bf00, value) == 0x10, "Entryc6bf00::value offset");
static_assert(sizeof(Entryc6bf00) == 0x18, "Entryc6bf00 size");

// A view of the table of the merged Ownerc6baf0 with the 32-bit value.
class Ownerc6bf00
{
public:
    std::int32_t Functionc6bf00(std::int32_t a_slot) const;  // compared: 0xc6bf00

    Entryc6bf00*  entries;  // 00
    std::uint32_t unk08;    // 08
    std::int32_t  mask;     // 0C
};

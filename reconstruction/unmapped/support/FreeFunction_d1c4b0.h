// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1c4b0, Ref_d1c4b0, Slot_d1c4b0, refCount10, ref00, flags08, a_out, a_ref, a_flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ref_d1c4b0
{
    std::uint8_t unk00[0x10];
    std::uint32_t refCount10;
};
static_assert(offsetof(Ref_d1c4b0, refCount10) == 0x10, "refCount10 offset");

struct Slot_d1c4b0
{
    Ref_d1c4b0* ref00;
    std::uint32_t flags08;
};
static_assert(offsetof(Slot_d1c4b0, ref00) == 0x00, "ref00 offset");
static_assert(offsetof(Slot_d1c4b0, flags08) == 0x08, "flags08 offset");

Slot_d1c4b0* Functiond1c4b0(Slot_d1c4b0* a_out, Ref_d1c4b0* a_ref, std::uint32_t a_flags);  // compared: 0xd1c4b0

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2b5a0, Span_d2b5a0, Owner_d2b5a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Span_d2b5a0 {
    const std::uint8_t* data00;
    std::uint32_t base08;
    std::uint8_t unk0c[0x04];
};
static_assert(offsetof(Span_d2b5a0, base08) == 0x08, "Span_d2b5a0::base08 offset");
static_assert(sizeof(Span_d2b5a0) == 0x10, "Span_d2b5a0 size");

struct Owner_d2b5a0 {
    std::uint8_t unk00[0x148];
    const Span_d2b5a0* spans148;
    std::size_t count150;
};
static_assert(offsetof(Owner_d2b5a0, spans148) == 0x148, "Owner_d2b5a0::spans148 offset");
static_assert(offsetof(Owner_d2b5a0, count150) == 0x150, "Owner_d2b5a0::count150 offset");

bool Functiond2b5a0(const Owner_d2b5a0* a_owner, std::int32_t a_offset);

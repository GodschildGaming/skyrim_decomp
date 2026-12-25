// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3e9f0, Span_e3e9f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Span_e3e9f0 {
    std::uint16_t* data00;
    std::size_t count08;
};
static_assert(offsetof(Span_e3e9f0, data00) == 0x00, "Span_e3e9f0::data00 offset");
static_assert(offsetof(Span_e3e9f0, count08) == 0x08, "Span_e3e9f0::count08 offset");

std::uint16_t* Functione3e9f0(const Span_e3e9f0* a_span, std::size_t a_index);

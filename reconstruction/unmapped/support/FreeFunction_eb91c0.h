// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb91c0, ElemEb91c0, SpanEb91c0, OwnerEb91c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ElemEb91c0
{
    std::uint8_t unk00[0x10];  // 0x00
};
static_assert(sizeof(ElemEb91c0) == 0x10, "ElemEb91c0 size");

struct SpanEb91c0
{
    std::uint8_t unk00[0x10];  // 0x00
    std::uintptr_t base10;     // 0x10
};
static_assert(offsetof(SpanEb91c0, base10) == 0x10, "base10 offset");
static_assert(sizeof(SpanEb91c0) == 0x18, "SpanEb91c0 size");

struct OwnerEb91c0
{
    std::uint8_t unk00[0x1B8];  // 0x000
    const SpanEb91c0* spans1B8; // 0x1B8
};
static_assert(offsetof(OwnerEb91c0, spans1B8) == 0x1B8, "spans1B8 offset");

std::uint32_t Functioneb91c0(const OwnerEb91c0* a_owner, std::uint64_t a_spanIndex, std::uintptr_t a_elem);  // compared: 0xeb91c0

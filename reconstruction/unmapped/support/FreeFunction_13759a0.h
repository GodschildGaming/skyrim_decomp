// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13759a0, Owner13759a0, Source13759a0, FnApply13759a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Source13759a0 {
    std::uint8_t unk00[0x8];
    std::uint32_t value08;
};
static_assert(offsetof(Source13759a0, value08) == 0x8, "");

struct Owner13759a0 {
    std::uint8_t unk00[0x224];
    std::uint32_t value224;
};
static_assert(offsetof(Owner13759a0, value224) == 0x224, "");

void FnApply13759a0(Owner13759a0* a_owner, const Source13759a0* a_src);

void Function13759a0(Owner13759a0* a_owner, const Source13759a0* a_src);  // compared: 0x13759a0

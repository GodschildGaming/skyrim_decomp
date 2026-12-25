// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione75fd0, CursorE75fd0, FnAdvanceE75fd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CursorE75fd0 {
    std::uint8_t unk00[0x8];
    std::uint64_t current08;
    std::uint64_t limit10;
};
static_assert(offsetof(CursorE75fd0, current08) == 0x8, "");
static_assert(offsetof(CursorE75fd0, limit10) == 0x10, "");

void FnAdvanceE75fd0(CursorE75fd0* a_cursor);

void Functione75fd0(CursorE75fd0* a_cursor);  // compared: 0xe75fd0

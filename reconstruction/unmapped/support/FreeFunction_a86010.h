// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona86010, StringVariant_a86010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringVariant_a86010 {
    const char* data;
    union {
        std::uint8_t type;
        std::uint32_t flags;
    };
};

static_assert(sizeof(StringVariant_a86010) == 0x10, "");

bool Functiona86010(const StringVariant_a86010* a_var, const char** a_outBegin, const char** a_outEnd);

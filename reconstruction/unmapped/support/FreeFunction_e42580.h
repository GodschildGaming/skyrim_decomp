// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione42580, Text_e42580, data, length, at_e42580: GUESS(low)
#pragma once

#include <cstdint>

struct Text_e42580 {
    const char16_t* data;
    std::uint64_t length;

    const char16_t* at_e42580(std::uint64_t index) const
    {
        return data && index < length ? data + index : nullptr;
    }
};

bool Functione42580(const Text_e42580* text);  // compared: 0xe42580

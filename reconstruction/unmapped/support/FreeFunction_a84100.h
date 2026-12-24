// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_a84100, payload, tag, Result_a84100, value, missing, Functiona84100, source, result: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Value_a84100
{
    const std::uint64_t* payload;
    unsigned char tag;
};

struct Result_a84100
{
    std::uint64_t value;
    bool missing;
};

Result_a84100* Functiona84100(const Value_a84100* source, Result_a84100* result);

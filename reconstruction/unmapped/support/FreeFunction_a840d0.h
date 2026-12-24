// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona840d0, Input_a840d0, data, kind, Result_a840d0, value, missing: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Input_a840d0 {
    const std::uint64_t* data;
    unsigned char kind;
};

struct Result_a840d0 {
    std::uint64_t value;
    bool missing;
};

Result_a840d0* Functiona840d0(const Input_a840d0* input, Result_a840d0* result);  // compared: 0xa840d0

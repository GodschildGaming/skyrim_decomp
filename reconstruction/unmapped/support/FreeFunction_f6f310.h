// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf6f310, Value_f6f310, components_f6f310, Key_f6f310, time_f6f310, value_f6f310, fallback_f6f310, Interpolate_f6f310: GUESS(low)
#pragma once

#include <cstdint>

struct Value_f6f310 {
    float components_f6f310[4];
};

struct Key_f6f310 {
    float time_f6f310;
    Value_f6f310 value_f6f310;
};

extern const Value_f6f310 fallback_f6f310;
void Interpolate_f6f310(Value_f6f310*, float, const Key_f6f310*, unsigned, unsigned, unsigned*, std::uint8_t);

Value_f6f310* Functionf6f310(Value_f6f310* result, float time, const Key_f6f310* keys,
                       unsigned mode, unsigned count, std::uint8_t stride);  // compared: 0xf6f310

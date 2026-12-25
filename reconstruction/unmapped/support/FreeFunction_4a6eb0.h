// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CompareValues4a6eb0, a_operation, a_left, a_right, CompareOperation4a6eb0: GUESS(low) STANDIN
// kEqual, kNotEqual, kGreater, kGreaterOrEqual, kLess, kLessOrEqual: GUESS(low) STANDIN
#pragma once

#include <cstdint>

enum CompareOperation4a6eb0 : std::int32_t
{
    kEqual = 0,
    kNotEqual = 1,
    kGreater = 2,
    kGreaterOrEqual = 3,
    kLess = 4,
    kLessOrEqual = 5
};

// Applies one comparison to two values; true for an unknown comparison.
bool CompareValues4a6eb0(CompareOperation4a6eb0 a_operation, float a_left, float a_right);

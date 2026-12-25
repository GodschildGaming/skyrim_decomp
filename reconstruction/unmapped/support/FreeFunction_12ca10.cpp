// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ca10 Function12ca10
// Adapted bodies: none
#include "FreeFunction_12ca10.h"

// Finds the first element in [a_begin, a_end) equal to *a_value, writes it to *a_out, and returns a_out.
// NOTE: original dereferences a_value when a_begin != a_end and writes to a_out without null checks.
const std::uint64_t** Function12ca10(
    const std::uint64_t** a_out,
    const std::uint64_t* a_begin,
    const std::uint64_t* a_end,
    const std::uint64_t* a_value)
{
    const std::uint64_t* it = a_begin;
    while (it != a_end && *it != *a_value) {
        ++it;
    }
    *a_out = it;
    return a_out;
}

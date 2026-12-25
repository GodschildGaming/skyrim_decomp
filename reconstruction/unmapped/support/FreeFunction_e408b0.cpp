// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe408b0 Functione408b0
// Adapted bodies: none
#include "FreeFunction_e408b0.h"

// Returns length08 excluding a trailing zero code unit when present.
std::uint64_t Functione408b0(const StrE408b0* a_str)
{
    const std::int32_t len = static_cast<std::int32_t>(a_str->length08);
    if (len > 0 && a_str->data00[len - 1] == 0u) {
        return static_cast<std::uint64_t>(a_str->length08 - 1);
    }
    return static_cast<std::uint64_t>(a_str->length08);
}

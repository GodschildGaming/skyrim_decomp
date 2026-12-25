// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3e9f0 Functione3e9f0
// Adapted bodies: none.
#include "FreeFunction_e3e9f0.h"

// Returns &data00[a_index] when data00 is non-null and a_index is less than count08, otherwise nullptr.
// NOTE: original function does not check a_span for null.
std::uint16_t* Functione3e9f0(const Span_e3e9f0* a_span, std::size_t a_index)
{
    if (a_span->data00 != nullptr && a_index < a_span->count08) {
        return &a_span->data00[a_index];
    }
    return nullptr;
}

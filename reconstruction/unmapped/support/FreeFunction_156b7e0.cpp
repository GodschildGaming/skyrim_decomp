// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156b7e0 Function156b7e0
// Adapted bodies: none
#include "FreeFunction_156b7e0.h"

// Returns the byte at a_index when data00 is non-null and a_index is below the length header stored 8 bytes prior.
std::uint8_t Function156b7e0(const Str156b7e0* a_self, std::uint32_t a_index)
{
    const std::uint8_t* data = a_self->data00;
    const std::size_t len = (data == nullptr) ? 0u : static_cast<const std::size_t*>(static_cast<const void*>(data - 8))[0];
    if (a_index >= static_cast<std::uint32_t>(len)) {
        return 0u;
    }
    return data[a_index];
}

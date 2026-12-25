// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156b770 Function156b770
// Adapted bodies: none
#include "FreeFunction_156b770.h"

// Returns true when *a_handle is null or its preceding 32-bit length header equals zero.
// NOTE: original dereferences a_handle without a null check.
bool Function156b770(const char* const* a_handle)
{
    const char* data = *a_handle;
    const std::uint64_t header = !data ? 0u : reinterpret_cast<const std::uint64_t*>(data)[-1];
    return static_cast<std::uint32_t>(header) == 0u;
}

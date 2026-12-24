// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xebb380 Objebb380::IsStateFlagSet
// CI hash: 0xebb380 ?IsStateFlagSet@Objebb380@@QEBA_NXZ
// Adapted bodies: none.
#include "Objebb380.h"

namespace {
constexpr std::uint32_t kStateFlagebb380 = 1u << 4;
}

// Tells whether one flag of the state block is set.
bool Objebb380::IsStateFlagSet() const
{
    return (state->flags & kStateFlagebb380) != 0;
}

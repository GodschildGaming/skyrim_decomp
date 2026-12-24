// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xcd89b0 Effectcd89b0::Releasecd89b0
// CI hash: 0xcd89b0 ?Releasecd89b0@Effectcd89b0@@QEAAIXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Effectcd89b0.h"

// Drops one reference and deletes the object with the last one.
std::uint32_t Effectcd89b0::Releasecd89b0()
{
    const std::uint32_t left = static_cast<std::uint32_t>(_InterlockedDecrement(&references));  // the count is shared between threads
    if (!left) {
        delete this;
    }
    return left;
}

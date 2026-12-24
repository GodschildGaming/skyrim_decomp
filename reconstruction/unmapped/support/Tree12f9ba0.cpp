// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f9ba0 Tree12f9ba0::~Tree12f9ba0
// CI hash: 0x12f9ba0 ??1Tree12f9ba0@@QEAA@XZ
// Adapted bodies: none.
#include "Tree12f9ba0.h"

// Erases every node and frees the head node.
Tree12f9ba0::~Tree12f9ba0() noexcept
{
    tidy();
}

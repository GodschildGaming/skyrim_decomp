// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa7c090 Functiona7c090
// Adapted bodies: none.

#include "FreeFunction_a7c090.h"

// Destroys a_deque, freeing its block map, blocks, and container proxy.
void Functiona7c090(std::deque<std::uint64_t>* a_deque)
{
    // NOTE: original function does not check a_deque for null.
    a_deque->~deque();
}

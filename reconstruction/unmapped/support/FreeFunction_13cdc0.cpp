// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13cdc0 Function13cdc0
// Adapted bodies: none
#include "FreeFunction_13cdc0.h"

// Computes the next vector capacity using 1.5x growth clamped to a_new_size on overflow.
std::size_t Function13cdc0(const Vec_13cdc0* a_vec, std::size_t a_new_size)
{
    const std::size_t old_capacity = static_cast<std::size_t>(a_vec->end10 - a_vec->first00);
    const std::size_t max_size = static_cast<std::size_t>(-1) / sizeof(Elem_13cdc0);
    const std::size_t half = old_capacity / 2;
    if (old_capacity > max_size - half) {
        return a_new_size;
    }
    const std::size_t geometric = old_capacity + half;
    if (geometric < a_new_size) {
        return a_new_size;
    }
    return geometric;
}

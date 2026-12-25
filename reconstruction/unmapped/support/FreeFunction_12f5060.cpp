// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x12f5060 Function12f5060
// Adapted bodies: none.

#include "FreeFunction_12f5060.h"

// Allocates a 0x23040-byte block and initializes it with dereferenced input arguments.
void* Function12f5060(
    const std::uint64_t* a_arg1,
    const std::uint64_t* a_arg2,
    const std::uint64_t* a_arg3,
    const std::uint64_t* a_arg4,
    const std::uint64_t* a_arg5,
    const std::uint32_t* a_arg6,
    const std::uint64_t* a_arg7,
    const std::uint64_t* a_arg8,
    const std::uint64_t* a_arg9,
    void* a_arg10)
{
    // NOTE: original function does not check g_alloc_12f5060 or pointer arguments a_arg1..a_arg9 for null.
    void* mem = g_alloc_12f5060(0x23040u);
    return InitObject_12f5060(
        mem,
        *a_arg1,
        *a_arg2,
        *a_arg3,
        *a_arg4,
        *a_arg5,
        *a_arg6,
        *a_arg7,
        *a_arg8,
        *a_arg9,
        a_arg10);
}

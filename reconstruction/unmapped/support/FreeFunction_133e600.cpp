// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x133e600 AllocateBytes133e600
// CI hash: 0x133e600 ?AllocateBytes133e600@@YAPEAE_K@Z
// Adapted bodies: none.
#include "FreeFunction_133e600.h"

// Allocates a_count zero bytes. How many there are is kept in front of them.
std::uint8_t* AllocateBytes133e600(std::size_t a_count)
{
    std::size_t* header = static_cast<std::size_t*>(gGlobalAllocFn(sizeof(std::size_t) + a_count));
    *header = a_count;
    std::uint8_t* first = reinterpret_cast<std::uint8_t*>(header + 1);
    for (std::uint8_t* byte = first; byte < first + a_count; ++byte) {
        ::new (byte) std::uint8_t();
    }
    return first;
}

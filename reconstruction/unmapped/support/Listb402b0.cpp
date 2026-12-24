// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb402b0 Listb402b0::DisableChildb402b0
// CI hash: 0xb402b0 ?DisableChildb402b0@Listb402b0@@QEAAXI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Listb402b0.h"

// Disables a child and counts the disabled one.
void Listb402b0::DisableChildb402b0(std::uint32_t a_index)
{
    const std::uint32_t word = a_index >> 5;
    const std::uint32_t bits = enabled[word] & ~(1u << (a_index & 31));
    if (enabled[word] != bits) {
        enabled[word] = bits;
        ++disabledCount;
    }
}

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc580b0 Meshc580b0::GetFilterc580b0
// CI hash: 0xc580b0 ?GetFilterc580b0@Meshc580b0@@UEBAII@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Meshc580b0.h"

// Returns the filter of the key, or the default one.
std::uint32_t Meshc580b0::GetFilterc580b0(std::uint32_t a_key) const
{
    return GetFilterOrDefaultc580b0(a_key);
}

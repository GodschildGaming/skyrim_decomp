// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x10e5f50 Mesh10e5f50::GetFilter10e5f50
// CI hash: 0x10e5f50 ?GetFilter10e5f50@Mesh10e5f50@@UEBAII@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Mesh10e5f50.h"

// Returns the filter of the key, or the default one.
std::uint32_t Mesh10e5f50::GetFilter10e5f50(std::uint32_t a_key) const
{
    return GetFilterOrDefault10e5f50(a_key);
}

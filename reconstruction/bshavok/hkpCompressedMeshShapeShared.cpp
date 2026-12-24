// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10e5f90 hkpCompressedMeshShapeShared::Function10e5f90
// CI hash: 0x10e5f90 ?Function10e5f90@hkpCompressedMeshShapeShared@@QEAAXAEBT__m128@@@Z
// Adapted bodies: none.
#include "hkpCompressedMeshShapeShared.h"

// Sets the vector at 120.
void hkpCompressedMeshShapeShared::Function10e5f90(const __m128& a_value)
{
    unk120 = a_value;
}

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb4ce50 Bodyb4ce50::SetCenterb4ce50
// CI hash: 0xb4ce50 ?SetCenterb4ce50@Bodyb4ce50@@QEAAXAEBT__m128@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Bodyb4ce50.h"

// Sets the center of mass and refreshes the body from its shape.
void Bodyb4ce50::SetCenterb4ce50(const __m128& a_center)
{
    motion.SetCenterb4ce50(a_center);
    __m128 result;
    Updateb4ce50(shape, result);
}

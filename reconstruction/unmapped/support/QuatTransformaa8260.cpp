// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa8260 QuatTransformaa8260::CopyToaa8260
// CI hash: 0xaa8260 ?CopyToaa8260@QuatTransformaa8260@@QEBAXAEAUTransformaa8260@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "QuatTransformaa8260.h"

// Writes the rotation and the translation into a plain transform.
void QuatTransformaa8260::CopyToaa8260(Transformaa8260& a_target) const
{
    a_target.rotation.Setaa8260(rotation);
    a_target.translation = translation;
}

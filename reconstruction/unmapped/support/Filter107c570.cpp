// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x107c570 Filter107c570::IsEnabled107c570
// CI hash: 0x107c570 ?IsEnabled107c570@Filter107c570@@UEBA?AUBool107c570@@AEBUObject107c570@@0@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Filter107c570.h"

// Combines one value of each object and reports whether the pair is enabled.
Bool107c570 Filter107c570::IsEnabled107c570(const Object107c570& a_first, const Object107c570& a_second) const
{
    return AreEnabled107c570(a_first.unk2C, a_second.unk2C);
}

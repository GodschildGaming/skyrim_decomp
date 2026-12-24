// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x107c6f0 Filter107c6f0::IsEnabled107c6f0
// CI hash: 0x107c6f0 ?IsEnabled107c6f0@Filter107c6f0@@UEBA?AUBool107c6f0@@AEBUInput107c6f0@@AEBUObject107c6f0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Filter107c6f0.h"

// Combines one value of each argument and reports whether the pair is enabled.
Bool107c6f0 Filter107c6f0::IsEnabled107c6f0(const Input107c6f0& a_first, const Object107c6f0& a_second) const
{
    return AreEnabled107c6f0(a_first.unk24, a_second.unk2C);
}

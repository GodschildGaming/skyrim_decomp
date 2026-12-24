// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb4ef10 Phantomb4ef10::SetBoxb4ef10
// CI hash: 0xb4ef10 ?SetBoxb4ef10@Phantomb4ef10@@QEAAXAEBUBoxb4ef10@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Phantomb4ef10.h"

// Stores the box and updates the phantom.
void Phantomb4ef10::SetBoxb4ef10(const Boxb4ef10& a_box)
{
    box.Copyb4ef10(a_box);
    Updateb4ef10(box);
}

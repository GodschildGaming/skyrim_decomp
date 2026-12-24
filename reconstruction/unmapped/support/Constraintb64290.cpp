// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb64290 Constraintb64290::SetEnabledb64290
// CI hash: 0xb64290 ?SetEnabledb64290@Constraintb64290@@QEAAXUFlagb64290@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Constraintb64290.h"

// Enables or disables the constraint.
void Constraintb64290::SetEnabledb64290(Flagb64290 a_enabled)
{
    if (a_enabled.IsSetb64290()) {
        Enableb64290();
    } else {
        Disableb64290();
    }
}

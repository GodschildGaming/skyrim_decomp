// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xba8360 Weaponba8360::Weaponba8360
// CI hash: 0xba8360 ??0Weaponba8360@@QEAA@UFlagba8360@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Weaponba8360.h"

// Builds the base and sets one member when the flag is set.
Weaponba8360::Weaponba8360(Flagba8360 a_flag) :
    Baseba8360(a_flag)
{
    if (a_flag.value) {
        unk10 = 4;
    }
}

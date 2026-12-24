// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb16150 Hostb16150::ClearFlagsb16150
// CI hash: 0xb16150 ?ClearFlagsb16150@Hostb16150@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Hostb16150.h"

// Clears the flag of every entry.
void Hostb16150::ClearFlagsb16150()
{
    for (std::int32_t i = 0; i < count; ++i) {
        entries[i].flag = false;
    }
}

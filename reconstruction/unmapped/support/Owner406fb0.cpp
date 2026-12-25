// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x406fb0 Owner406fb0::Owner406fb0
// CI hash: 0x406fb0 ??0Owner406fb0@@QEAA@XZ
#include "Owner406fb0.h"

// Makes room for 20 items.
Owner406fb0::Owner406fb0()
{
    unk0C = 20;
    unk08 = 0;
    unk00 = Heap406fb0::GetSingleton()->Functioncde250(20 * sizeof(void*), 0, false);
}

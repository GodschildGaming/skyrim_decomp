// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb17820 Hostb17820::Resetb17820
// CI hash: 0xb17820 ?Resetb17820@Hostb17820@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Hostb17820.h"

// Resets eight of the members.
void Hostb17820::Resetb17820()
{
    unkC8 = 0;
    unkD7 = false;
    unkD8 = 0;
    unkDC = -1;
    unk60 = nullptr;
    unk68 = nullptr;
    unk70 = nullptr;
    unk78 = -1;
}

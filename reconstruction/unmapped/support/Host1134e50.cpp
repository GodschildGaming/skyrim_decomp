// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1134e50 Host1134e50::Reset1134e50
// CI hash: 0x1134e50 ?Reset1134e50@Host1134e50@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Host1134e50.h"

// Empties the table and resets the other members.
void Host1134e50::Reset1134e50()
{
    table.Clear1134e50();
    unk18 = 0x7FFFFFFF;
    unk1C = 0;
    unk10 = nullptr;
}

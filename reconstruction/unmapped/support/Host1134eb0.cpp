// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1134eb0 Host1134eb0::Reset1134eb0
// CI hash: 0x1134eb0 ?Reset1134eb0@Host1134eb0@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Host1134eb0.h"

// Empties the table and resets the other members.
void Host1134eb0::Reset1134eb0()
{
    table.Clear1134eb0();
    unk18 = 0x7FFFFFFF;
    unk1C = 0;
    unk10 = nullptr;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x13188e0 Host13188e0::Restart13188e0
// CI hash: 0x13188e0 ?Restart13188e0@Host13188e0@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Host13188e0.h"

// Empties the buffer and starts over.
void Host13188e0::Restart13188e0()
{
    buffer.Clear13188e0();
    buffer.Start13188e0();
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1146130.
// SPDX-License-Identifier: CC0-1.0
// 0x11460d0 Obj11460d0::Function11460d0
// CI hash: 0x11460d0 ?Function11460d0@Obj11460d0@@QEBAXH@Z
// Adapted bodies: the compared body, from its twin 0x1146130 (reconstruction/unmapped/support/Obj1146130.cpp).
#include "Obj11460d0.h"

// Gives every triangle in the list the same part number.
void Obj11460d0::Function11460d0(std::int32_t a_part) const
{
    for (Node11460d0* node = triangles; node != nullptr; node = node->next) {
        node->part = a_part;
    }
}

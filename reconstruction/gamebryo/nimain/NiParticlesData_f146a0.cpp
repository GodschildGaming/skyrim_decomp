// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf150a0 (reconstruction/unmapped/support/NiParticlesData_f150a0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf146a0 NiParticlesData_f146a0::~NiParticlesData_f146a0
// CI hash: 0xf146a0 ??1NiParticlesData_f146a0@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0xf150a0 (reconstruction/unmapped/support/NiParticlesData_f150a0.cpp).
#include "NiParticlesData_f146a0.h"

// Frees every array; the two rotation arrays with vector elements go back to the engine heap directly.
NiParticlesData_f146a0::~NiParticlesData_f146a0()
{
    NiFree(positions);
    NiFree(color);
    NiFree(radii);
    NiFree(sizes);
    NiFree(rotationAngles);
    FreePooled(rotations);
    FreePooled(rotationAxes);
    if (textureIndices) {
        NiFree(textureIndices);
    }
    if (subtextureOffsets) {
        NiFree(subtextureOffsets);
    }
}

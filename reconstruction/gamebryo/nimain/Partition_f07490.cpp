// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf07490 Partition_f07490::Partition_f07490
// CI hash: 0xf07490 ??0Partition_f07490@@QEAA@XZ
// Adapted bodies: none
#include "Partition_f07490.h"

// Starts without arrays and without buffers; the vertex layout and unk44 are left as they are.
Partition_f07490::Partition_f07490()
{
    unk42 = 0;
    unk43 = 0;
    bonesPerVertex = 0;
    strips = 0;
    numBones = 0;
    bones = nullptr;
    weights = nullptr;
    vertexMap = nullptr;
    bonePalette = nullptr;
    triList = nullptr;
    stripLengths = nullptr;
    buffData = nullptr;
    vertices = 0;
    triangles = 0;
}

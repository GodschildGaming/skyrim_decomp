// Source exposure: mixed (community declarations and CrashLogger PDB names through the included merged header; the pinned image listing).
// Code origin: the body repeats the merged destructor in reconstruction/gamebryo/nimain/NiGeometryData_efbe60.cpp, which is compared there as the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xefa800 NiGeometryData::~NiGeometryData
// CI hash: 0xefa800 ??1NiGeometryData@@UEAA@XZ
// Adapted bodies: NiGeometryData::~NiGeometryData, from the merged unit reconstruction/gamebryo/nimain/NiGeometryData_efbe60.cpp.
#include "NiGeometryData_efa800.h"

// Drops the additional geometry data, then frees the vertex, normal, color and texture buffers.
NiGeometryData::~NiGeometryData()
{
    additionalGeomData = nullptr;
    DeallocateBuffer(vertex);
    DeallocateBuffer(normal);
    DeallocateBuffer(color);
    DeallocateBuffer(texture);
}

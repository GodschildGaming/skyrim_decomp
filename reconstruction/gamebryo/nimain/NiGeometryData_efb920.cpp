// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names and sibling-source names through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xefb920 NiGeometryData::NiGeometryData
// CI hash: 0xefb920 ??0NiGeometryData@@QEAA@XZ
// Adapted bodies: none
#include "NiGeometryData_efb920.h"

// Starts without vertices; the data counts as present and its consistency bits are clear.
NiGeometryData::NiGeometryData() :
    vertices(0),
    id(0),
    dirtyFlags(0),
    dataFlags(0),
    vertex(nullptr),
    normal(nullptr),
    color(nullptr),
    texture(nullptr),
    unk50(0),
    additionalGeomData(nullptr),
    keepFlags(0),
    compressFlags(0),
    hasGeoData(true),
    unk63(0)
{
    dirtyFlags &= static_cast<std::uint16_t>(~kConsistencyMask);
}

// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108bbd0 bhkPackedNiTriStripsShape::LoadBinary
// CI hash: 0x108bbd0 ?LoadBinary@bhkPackedNiTriStripsShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
// created, info, radiusSize, laneSize: GUESS(low)
#include "bhkPackedNiTriStripsShape_108bbd0.h"

// Files before this version get this radius instead of the one they store.
constexpr std::uint32_t kVersionMeshRadius = 49;

// Reads the settings of a packed mesh and the link to its data; older files get a fixed radius.
void bhkPackedNiTriStripsShape::LoadBinary(NiStream& a_stream)
{
    bool               created;
    bhkMeshShapeCinfo* info = Unk_2F(created);
    bhkShapeCollection::LoadBinary(a_stream);

    std::uint32_t radiusSize = sizeof(info->radius);
    a_stream.iStr->ReadValue(info->radius, radiusSize);
    std::uint32_t laneSize = sizeof(info->scale.quad[0]);
    a_stream.iStr->ReadValue(info->scale, laneSize);
    a_stream.AddLinkID();
    if (a_stream.bsVersion < kVersionMeshRadius) {
        info->radius = g_oldMeshRadius1a838f0;
    }
}

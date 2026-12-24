// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10a9040 bhkCompressedMeshShape::LoadBinary
// CI hash: 0x10a9040 ?LoadBinary@bhkCompressedMeshShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
// created, info: GUESS(low)
#include "bhkCompressedMeshShape_10a9040.h"

// Reads the settings of a compressed mesh and the link to its data.
void bhkCompressedMeshShape::LoadBinary(NiStream& a_stream)
{
    bool               created;
    bhkMeshShapeCinfo* info = Unk_2F(created);
    bhkShapeCollection::LoadBinary(a_stream);

    std::uint32_t radiusSize = sizeof(info->radius);
    a_stream.iStr->ReadValue(info->radius, radiusSize);
    std::uint32_t laneSize = sizeof(info->scale.quad[0]);
    a_stream.iStr->ReadValue(info->scale, laneSize);
    a_stream.AddLinkID();
}

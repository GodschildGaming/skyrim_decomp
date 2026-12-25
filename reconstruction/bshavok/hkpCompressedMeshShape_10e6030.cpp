// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e6030 hkpCompressedMeshShape::SetMaterialType
// CI hash: 0x10e6030 ?SetMaterialType@hkpCompressedMeshShape@@UEAAXH@Z
// Adapted bodies: none.
#include "hkpCompressedMeshShape_10e6030.h"

// Every chunk gets room for one entry per triangle, except with kind 6.
void hkpCompressedMeshShape::SetMaterialType(std::int32_t a_type)
{
    materialType = static_cast<std::uint8_t>(a_type);
    if (a_type != 6) {
        for (int i = 0; i < chunks._size; i++) {
            SetArraySize(chunks._data[i].materials, chunks._data[i].numTriangles);
        }
    }
}

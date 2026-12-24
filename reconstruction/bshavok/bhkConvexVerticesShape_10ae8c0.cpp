// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ae8c0 bhkConvexVerticesShape::LoadBinary
// CI hash: 0x10ae8c0 ?LoadBinary@bhkConvexVerticesShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
// created, info: GUESS(low)
#include "bhkConvexVerticesShape_10ae8c0.h"

// Reads the settings and the vertex and plane arrays of a convex hull and brings older files to the current unit.
void bhkConvexVerticesShape::LoadBinary(NiStream& a_stream)
{
    bhkConvexShape::LoadBinary(a_stream);

    bool                         created;
    bhkConvexVerticesShapeCinfo* info = Unk_2F(created);
    if (a_stream.sourceIsLittleEndian != true) {
        const std::int32_t recordSize = Unk_2C();
        Function1095180(info, recordSize, &info->vertices);
        Function1095180(info, recordSize, &info->planes);
    }
    Function1094580(a_stream, &info->vertices);
    Function1094580(a_stream, &info->planes);
    if (a_stream.bsVersion < kVersionLengthScale) {
        Unk_2F(created)->Function10ae1d0(kOldLengthScale);
    }
}

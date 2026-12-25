// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; CrashLogger PDB layouts through the included shared headers).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG and the empty destructor over owning arrays follows reconstruction/bshavok/ArrayOwner_ad6f80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d0a40 hkpCompressedMeshShape::ConvexPiece::~ConvexPiece
// CI hash: 0x10d0a40 ??1ConvexPiece@hkpCompressedMeshShape@@QEAA@XZ
// Adapted bodies: the empty destructor over owning arrays, from bshavok/ArrayOwner_ad6f80.cpp of this change.
#include "hkpCompressedMeshShape_10d0a40.h"

// The array members destroy themselves, last one first.
hkpCompressedMeshShape::ConvexPiece::~ConvexPiece()
{
}

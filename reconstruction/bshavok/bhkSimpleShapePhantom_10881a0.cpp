// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10881a0 bhkSimpleShapePhantom::LoadBinary
// CI hash: 0x10881a0 ?LoadBinary@bhkSimpleShapePhantom@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none.
// created: GUESS(low)
#include "bhkSimpleShapePhantom_10881a0.h"

// Reads the settings and resets the transform in them, so the phantom starts at the origin.
void bhkSimpleShapePhantom::LoadBinary(NiStream& a_stream)
{
    bool created;
    bhkShapePhantom::LoadBinary(a_stream);
    Unk_2F(created)->transform.SetIdentity();
}

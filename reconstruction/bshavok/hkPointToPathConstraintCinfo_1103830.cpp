// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x10b5bf0 (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1103830 hkPointToPathConstraintCinfo::LoadBinary
// CI hash: 0x1103830 ?LoadBinary@hkPointToPathConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none beyond the helpers of the included header
#include "hkPointToPathConstraintCinfo_1103830.h"

// Reads the base part, then the four members that belong to the path.
void hkPointToPathConstraintCinfo::LoadBinary(NiStream& stream)
{
    hkConstraintCinfo::LoadBinary(stream);
    auto* const path = static_cast<hkpPointToPathConstraintData*>(createdData);
    ReadFromStream(stream, path->unk38);
    ReadFromStream(stream, path->unk3C);
    ReadFromStream(stream, path->unk40);
    ReadFromStream(stream, path->unk80);
}

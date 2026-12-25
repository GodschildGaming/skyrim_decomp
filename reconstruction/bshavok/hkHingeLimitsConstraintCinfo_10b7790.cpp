// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x10b5bf0 (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b7790 hkHingeLimitsConstraintCinfo::LoadBinary
// CI hash: 0x10b7790 ?LoadBinary@hkHingeLimitsConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none beyond the helpers of the included header
#include "hkHingeLimitsConstraintCinfo_10b7790.h"

// Reads the base part, then the two rotations and the two limits of the hinge.
void hkHingeLimitsConstraintCinfo::LoadBinary(NiStream& stream)
{
    hkConstraintCinfo::LoadBinary(stream);
    auto* const data = static_cast<hkpHingeLimitsData*>(createdData);
    ReadFromStream(stream, data->unk30);
    ReadFromStream(stream, data->unk60);
    ReadFromStream(stream, data->unk94);
    ReadFromStream(stream, data->unk98);
}

// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the write helper follows ReadFromStream of the matched 0x10b5bf0 (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b7890 hkHingeLimitsConstraintCinfo_10b7890::SaveBinary
// CI hash: 0x10b7890 ?SaveBinary@hkHingeLimitsConstraintCinfo_10b7890@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none beyond the helpers of the included header
#include "hkHingeLimitsConstraintCinfo_10b7890.h"

// Writes the two rotations and the two limits of the hinge, then the base part.
void hkHingeLimitsConstraintCinfo_10b7890::SaveBinary(NiStream& stream)
{
    const auto* const data = static_cast<const hkpHingeLimitsData*>(createdData);
    WriteToStream(stream, data->unk30);
    WriteToStream(stream, data->unk60);
    WriteToStream(stream, data->unk94);
    WriteToStream(stream, data->unk98);
    SaveConstraintBase(stream);
}

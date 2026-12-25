// Source exposure: mixed (sibling source body, through a matched unit; the pinned image listing; the executable's run-time type information; through hkMalleableConstraintCinfo_1090060.h, community headers and CrashLogger PDB names).
// Code origin: adapted (WriteValue); the rest is an original reconstruction from the pinned image listing; the form follows the matched 0x1103930 (reconstruction/bshavok/hkPointToPathConstraintCinfo_1103930.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10900f0 hkMalleableConstraintCinfo_10900f0::SaveBinary
// CI hash: 0x10900f0 ?SaveBinary@hkMalleableConstraintCinfo_10900f0@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: WriteValue, from the sibling body cited in the header (CC0-1.0).
#include "hkMalleableConstraintCinfo_10900f0.h"

// Writes the base part, then the link to the wrapped data and the strength.
void hkMalleableConstraintCinfo_10900f0::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo_10900f0::SaveBinary(a_stream);
    const auto* const data = static_cast<const ahkpMalleableConstraintData*>(createdData);
    WriteConstraintDataLink_10cf6d0(a_stream, data->unk18);
    WriteValue(a_stream.oStr, data->strength);
}

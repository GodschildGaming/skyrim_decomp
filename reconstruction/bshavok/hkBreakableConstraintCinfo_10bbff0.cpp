// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bbff0 hkBreakableConstraintCinfo_10bbff0::SaveBinary
// CI hash: 0x10bbff0 ?SaveBinary@hkBreakableConstraintCinfo_10bbff0@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: WriteToStream, from 0x1091180 (reconstruction/bshavok/hkConstraintCinfo_1091180.h)
#include "hkBreakableConstraintCinfo_10bbff0.h"

// Saves the base part, the object at 30 of the constraint data, the break threshold and the remove-on-break flag.
void hkBreakableConstraintCinfo_10bbff0::SaveBinary(NiStream& a_stream)
{
    hkConstraintCinfo_10bbff0::SaveBinary(a_stream);
    auto* const data = static_cast<hkpBreakableConstraintData*>(createdData);
    SaveConstraintData_10cf6d0(a_stream, data->ownerInstance);
    WriteToStream(a_stream.oStr, &data->breakThreshold, 1);
    WriteToStream(a_stream.oStr, &data->removeOnBreak, 1);
}

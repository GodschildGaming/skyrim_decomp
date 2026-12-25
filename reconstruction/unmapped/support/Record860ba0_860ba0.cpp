// Source exposure: mixed (community headers; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x860ba0 Record860ba0::operator=
// CI hash: 0x860ba0 ??4Record860ba0@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none
#include "Record860ba0_860ba0.h"

// Copies every member; the counted object is shared.
Record860ba0& Record860ba0::operator=(const Record860ba0& a_rhs)
{
    unk00 = a_rhs.unk00;
    unk08 = a_rhs.unk08;
    unk10 = a_rhs.unk10;
    unk20 = a_rhs.unk20;
    unk28 = a_rhs.unk28;
    return *this;
}

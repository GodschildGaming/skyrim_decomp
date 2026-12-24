// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0xe538a0 (reconstruction/unmapped/support/Obje538a0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee4460 NiStream_ee4460::Functionee4460
// CI hash: 0xee4460 ?Functionee4460@NiStream_ee4460@@QEAAXPEAVNiBinaryStream@@@Z
// Adapted bodies: the compared body, from its twin 0xe538a0 (reconstruction/unmapped/support/Obje538a0.cpp)
#include "NiStream_ee4460.h"

// Remembers the source stream, then runs the function at 0xee8320, which creates the stream's helper object when there is none.
void NiStream_ee4460::Functionee4460(NiBinaryStream* a_source)
{
    binaryStream = a_source;
    Functionee8320();
}

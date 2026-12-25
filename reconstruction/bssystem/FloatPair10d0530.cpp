// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10d0530 FloatPair10d0530::LoadBinary
// CI hash: 0x10d0530 ?LoadBinary@FloatPair10d0530@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: the compared body, from its twin 0x108ca40 (reconstruction/bssystem/FloatQuad108ca40.cpp)
#include "FloatPair10d0530.h"

// Loads the first part through its own routine, then the two words after it.
void FloatPair10d0530::LoadBinary(NiStream& a_stream)
{
    Function1104050(a_stream, this);
    ReadFromStream(a_stream, first);
    ReadFromStream(a_stream, second);
}

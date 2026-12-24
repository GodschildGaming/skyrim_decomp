// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0xe538a0 (reconstruction/unmapped/support/Obje538a0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xe538a0 (reconstruction/unmapped/support/Obje538a0.cpp)
// NiStream_ee4460, Functionee4460, Functionee8320, a_source: GUESS(low) STANDIN; the owner is inferred from the offset of the member and from the NiStream functions on both sides
// NiStream, NiBinaryStream, NiStream::binaryStream: GUESS(low); declared in the included header
#pragma once

#include "NiStream_ee4300.h"

// A view of NiStream: the merged class lacks both functions.
class NiStream_ee4460 : public NiStream
{
public:
    void Functionee4460(NiBinaryStream* a_source);  // compared: 0xee4460
    void Functionee8320();                          // callee at 0xee8320, declared only
};

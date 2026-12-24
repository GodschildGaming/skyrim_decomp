// Source exposure: mixed (image RTTI; the pinned image listing; community headers through the included header).
// Code origin: adapted from its matched twin 0x10c82a0 (reconstruction/unmapped/support/Obj10c82a0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fdc70 HavokFileStreambufReader_3fdc70::HavokFileStreambufReader_3fdc70
// CI hash: 0x3fdc70 ??0HavokFileStreambufReader_3fdc70@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x10c82a0 (reconstruction/unmapped/support/Obj10c82a0.cpp).
#include "HavokFileStreambufReader_3fdc70.h"

// Starts with one reference and as the owner of its stream; the stream itself is not set here.
HavokFileStreambufReader_3fdc70::HavokFileStreambufReader_3fdc70() :
    ownsStream(true)
{}

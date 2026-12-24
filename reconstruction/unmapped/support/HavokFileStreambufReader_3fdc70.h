// Source exposure: mixed (image RTTI; the pinned image listing; community headers through the included header).
// Code origin: adapted from its matched twin 0x10c82a0 (reconstruction/unmapped/support/Obj10c82a0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokFileStreambufReader_3fdc70: EXE_RTTI STANDIN; the class of the table that the constructor stores, without hkStreamReader between it and its base
// StreamBufferBase, stream, ownsStream: GUESS(low); as in the merged HavokFileStreambufReader_3fe530.h
#pragma once

#include <cstddef>

#include "../../bshavok/hkReferencedObjectInlineView.h"

class StreamBufferBase;

// The merged HavokFileStreambufReader_3fe530.h has no constructor, and its base does not set the size and the count.
class HavokFileStreambufReader_3fdc70 : public hkReferencedObjectInlineView
{
public:
    HavokFileStreambufReader_3fdc70();  // compared: 0x3fdc70
    ~HavokFileStreambufReader_3fdc70() override;  // declared only

    StreamBufferBase* stream;  // 10
    bool ownsStream;           // 18
};
static_assert(offsetof(HavokFileStreambufReader_3fdc70, stream) == 0x10, "stream offset");
static_assert(offsetof(HavokFileStreambufReader_3fdc70, ownsStream) == 0x18, "ownsStream offset");

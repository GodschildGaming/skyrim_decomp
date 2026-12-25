// Source exposure: mixed (community declarations and type names in the pinned image through the included header; the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x13137d0 (unmapped/support/FreeFunction_13137d0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1313750 Record1313750::Record1313750
// CI hash: 0x1313750 ??0Record1313750@@QEAA@AEBUSource1313750@@@Z
// Adapted bodies: the compared constructor, from Record13137d0 (reconstruction/unmapped/support/FreeFunction_13137d0.cpp)
// Names as labelled in the header.
#include "Record1313750.h"

// Builds a record with a copy of the source's text, two of its fields and details made from it. The code starts at 0.
Record1313750::Record1313750(const Source1313750& a_source) :
    unk00(a_source.unk010),
    name(a_source.name),
    unk18(a_source.unk360),
    code(0),
    detail(a_source)
{
}

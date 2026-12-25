// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_5_f4.cpp:6
// 0xbc69c0 BShkbHkxDB::StreamAdaptor::~StreamAdaptor
// CI hash: 0xbc69c0 ??1StreamAdaptor@BShkbHkxDB@@UEAA@XZ
// Adapted bodies: the destructor and Close, in the header, follow the cited bodies of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "StreamAdaptor_bc69c0.h"

// Closes the stream; its reference is given back with the member.
BShkbHkxDB::StreamAdaptor::~StreamAdaptor()
{
    Close(*stream.ptr);
}

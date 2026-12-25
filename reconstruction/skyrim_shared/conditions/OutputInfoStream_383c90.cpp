// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_4_f4.cpp:6
// 0x383c90 OutputInfoStream::~OutputInfoStream
// CI hash: 0x383c90 ??1OutputInfoStream@@UEAA@XZ
// Adapted bodies: the destructor, Flush and Write follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "OutputInfoStream_383c90.h"
// Writes out what is still in the buffer before the file closes.
OutputInfoStream::~OutputInfoStream()
{
    Flush();
}

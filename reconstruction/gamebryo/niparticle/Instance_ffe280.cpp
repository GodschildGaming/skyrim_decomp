// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp:158
// 0xffe280 BSProceduralGeometry::Lightning::Instance::~Instance
// CI hash: 0xffe280 ??1Instance@Lightning@BSProceduralGeometry@@QEAA@XZ
// Adapted bodies: the destructor follows the member order of the cited class of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Instance_ffe280.h"

// Frees the segments, then clears the shape.
BSProceduralGeometry::Lightning::Instance::~Instance()
{
}

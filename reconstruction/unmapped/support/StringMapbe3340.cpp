// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from the merged twin unmapped/support/Function_be32a0.cpp (0xbe32a0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe3340 StringMapbe3340::~StringMapbe3340
// CI hash: 0xbe3340 ??1StringMapbe3340@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xbe32a0 (reconstruction/unmapped/support/Function_be32a0.cpp).
#include "StringMapbe3340.h"

// Releases the strings and the storage.
StringMapbe3340::~StringMapbe3340()
{
    Clear();
}

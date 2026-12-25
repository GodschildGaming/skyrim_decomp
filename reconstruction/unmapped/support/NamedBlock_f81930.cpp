// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xeb95f0 (reconstruction/unmapped/support/ArchiveFile_eb95f0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf81930 NamedBlock_f81930::~NamedBlock_f81930
// CI hash: 0xf81930 ??1NamedBlock_f81930@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xeb95f0 (reconstruction/unmapped/support/ArchiveFile_eb95f0.cpp).
#include "NamedBlock_f81930.h"

// Frees the block; the reference and the name go with their members.
NamedBlock_f81930::~NamedBlock_f81930()
{
    FreePooled(block);
}

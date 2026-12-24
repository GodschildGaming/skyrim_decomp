// Source exposure: mixed (community headers; sibling game-code declarations through the included list header; the pinned image listing).
// Code origin: adapted from the twin 0x4c8380 (unmapped/support/Owner4c8380_4c8380); names from the community header and the merged TESAIForm.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a2620 PackageList_4a2620::~PackageList_4a2620
// CI hash: 0x4a2620 ??1PackageList_4a2620@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x4c8380 (unmapped/support/Owner4c8380_4c8380)
// Resembles momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00660000_od.cpp:877, for PackageList::~PackageList (found by the similarity scan after drafting; nothing was adapted from it)
// Resembles momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00740000_o2.cpp:94783, for PackageList::~PackageList (found by the same scan; nothing was adapted from it)
#include "PackageList_4a2620.h"

// Clears the package list before the list itself is destroyed.
PackageList_4a2620::~PackageList_4a2620()
{
    Clear();
}

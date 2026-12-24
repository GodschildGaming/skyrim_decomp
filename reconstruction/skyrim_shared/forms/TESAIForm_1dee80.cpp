// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dee80 TESAIForm_1dee80::HasPackage
// CI hash: 0x1dee80 ?HasPackage@TESAIForm_1dee80@@QEBA_NPEBX@Z
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#include "TESAIForm_1dee80.h"

// Tells whether a_package is in the AI package list; the list starts with its first node.
bool TESAIForm_1dee80::HasPackage(const void* a_package) const
{
    return Function4a2650(reinterpret_cast<const Node4a2650*>(&aiPackages), a_package);
}

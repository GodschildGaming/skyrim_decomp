// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1deeb0 TESAIForm_1deeb0::PlacePackage
// CI hash: 0x1deeb0 ?PlacePackage@TESAIForm_1deeb0@@QEAAXPEAVTESPackage@@0_N@Z
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#include "TESAIForm_1deeb0.h"

// Moves a_package beside a_other in the AI package list.
void TESAIForm_1deeb0::PlacePackage(TESPackage* a_package, TESPackage* a_other, bool a_after)
{
    PlacePackageInList_4a2920(&aiPackages, a_package, a_other, a_after);
}

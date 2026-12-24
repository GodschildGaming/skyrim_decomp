// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1deea0 TESAIForm_1deea0::MovePackage
// CI hash: 0x1deea0 ?MovePackage@TESAIForm_1deea0@@QEAA_NPEAVTESPackage@@_N@Z
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#include "TESAIForm_1deea0.h"

// Moves a_package one place in the AI package list and returns the result of the list operation.
bool TESAIForm_1deea0::MovePackage(TESPackage* a_package, bool a_later)
{
    return MovePackageInList_4a2720(&aiPackages, a_package, a_later);
}

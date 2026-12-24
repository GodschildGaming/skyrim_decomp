// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1deec0 TESAIForm_1deec0::RemovePackage
// CI hash: 0x1deec0 ?RemovePackage@TESAIForm_1deec0@@QEAAXPEAVTESPackage@@@Z
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#include "TESAIForm_1deec0.h"

// Removes a_package from the AI package list.
void TESAIForm_1deec0::RemovePackage(TESPackage* a_package)
{
    RemovePackageFromList_4a2b70(&aiPackages, a_package);
}

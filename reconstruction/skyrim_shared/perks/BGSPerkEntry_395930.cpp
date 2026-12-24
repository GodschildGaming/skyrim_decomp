// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: adapted from the matched twin 0x4a1070 (reconstruction/skyrim/ai/TESPatrolPackageData_4a1070.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x395930 BGSPerkEntry::BGSPerkEntry
// CI hash: 0x395930 ??0BGSPerkEntry@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x4a1070 (reconstruction/skyrim/ai/TESPatrolPackageData_4a1070.cpp).
#include "BGSPerkEntry_395930.h"

// Creates an entry whose rank and priority are zero; the rest of the header is left unset.
BGSPerkEntry::BGSPerkEntry()
{
    header.rank = 0;
    header.priority = 0;
}

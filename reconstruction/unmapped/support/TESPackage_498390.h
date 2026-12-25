// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the sibling decompilation momusdigital/f3_decomp@f5bac1b5, through the merged unit for 0x4983f0).
// Code origin: the package and schedule types come from the merged header for 0x498880; the member is original
// SPDX-License-Identifier: CC0-1.0
// TESPackage: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// TESPackage_498390: GUESS(low) STANDIN
// TESPackage_498390::SetSchedule: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted body, through skyrim/ai/TESPackage_4983f0.cpp; the member name is a guess
#pragma once

#include "TESPackage_498880.h"

// The merged TESPackage lacks this member.
class TESPackage_498390 : public TESPackage
{
public:
    void SetSchedule(const PackageSchedule* a_schedule);  // compared: 0x498390
};

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the sibling decompilation momusdigital/f3_decomp@f5bac1b5, through the merged unit for 0x4983f0).
// Code origin: the body follows the merged unit for 0x4983f0, which is adapted from the sibling decompilation; that sibling file was not opened for this unit
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:1523
// 0x498390 TESPackage_498390::SetSchedule
// CI hash: 0x498390 ?SetSchedule@TESPackage_498390@@QEAAXPEBUPackageSchedule@@@Z
// Adapted bodies: the compared body, from its twin 0x4983f0 (reconstruction/skyrim/ai/TESPackage_4983f0.cpp), itself from the sibling line above
#include "TESPackage_498390.h"

// Copies the given schedule into the package, or a default one when none is given.
void TESPackage_498390::SetSchedule(const PackageSchedule* a_schedule)
{
    if (a_schedule) {
        schedule = *a_schedule;
    } else {
        PackageSchedule defaultSchedule;
        schedule = defaultSchedule;
    }
}

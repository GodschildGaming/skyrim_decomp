// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x188b80 (reconstruction/skyrim_shared/extradata/QuestObjectAliasVisitor_188b80.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x188bb0 EssentialAliasVisitor::operator()
// CI hash: 0x188bb0 ??REssentialAliasVisitor@@QEAA?AW4ForEachResult@@PEBUBGSRefAliasInstanceData@@@Z
// Adapted bodies: the compared body, from its twin 0x188b80 (reconstruction/skyrim_shared/extradata/QuestObjectAliasVisitor_188b80.cpp, same change)
#include "EssentialAliasVisitor_188bb0.h"

// Reads the alias's kEssential flag when there is an alias, and asks the walk to stop once the flag was seen.
ForEachResult EssentialAliasVisitor::operator()(const BGSRefAliasInstanceData* a_instance)
{
    if (a_instance && a_instance->alias) {
        found = (static_cast<unsigned int>(a_instance->alias->flags) & static_cast<unsigned int>(FLAGS::kEssential)) != 0;
    }
    return found ? ForEachResult::kStop : ForEachResult::kContinue;
}

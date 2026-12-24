// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x188b80 QuestObjectAliasVisitor::operator()
// CI hash: 0x188b80 ??RQuestObjectAliasVisitor@@QEAA?AW4ForEachResult@@PEBUBGSRefAliasInstanceData@@@Z
// Adapted bodies: none
#include "QuestObjectAliasVisitor_188b80.h"

// Reads the alias's kQuestObject flag when there is an alias, and asks the walk to stop once the flag was seen.
ForEachResult QuestObjectAliasVisitor::operator()(const BGSRefAliasInstanceData* a_instance)
{
    if (a_instance && a_instance->alias) {
        found = (static_cast<unsigned int>(a_instance->alias->flags) & static_cast<unsigned int>(FLAGS::kQuestObject)) != 0;
    }
    return found ? ForEachResult::kStop : ForEachResult::kContinue;
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the stand-in classes and the body follow the open PR #3871 at eed3d72dda (same contributor, MIT), units BShkbAnimationGraph_bd5830.h and BShkbAnimationGraph_bd6aa0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd69e0 BShkbAnimationGraph::Functionbd69e0
// Adapted bodies: the compared body from BShkbAnimationGraph::SetGraphVariableInt, and VariableIndexTable::Find, in units BShkbAnimationGraph_bd6aa0.cpp and BShkbAnimationGraph_bd5830.h of the open PR #3871.
#include "BShkbAnimationGraph_bd69e0.h"

// Stores the value in the named graph variable; returns false when the variable is not found.
bool BShkbAnimationGraph::Functionbd69e0(const BSFixedString& a_variableName, const std::int32_t& a_in)
{
    // The value is read once, before the lookups.
    const std::int32_t newValue = a_in;
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            variableSet->m_wordVariableValues._data[index].i = newValue;
            found = true;
        }
    }
    return found;
}

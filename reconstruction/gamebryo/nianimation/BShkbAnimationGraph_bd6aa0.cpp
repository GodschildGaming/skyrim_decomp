// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd6aa0 BShkbAnimationGraph::SetGraphVariableInt
// CI hash: 0xbd6aa0 ?SetGraphVariableInt@BShkbAnimationGraph@@QEAA_NAEBVBSFixedString@@H@Z
// Adapted bodies: none.
#include "BShkbAnimationGraph_bd6aa0.h"

// Stores an integer in the named graph variable; returns false when the variable is not found.
bool BShkbAnimationGraph::SetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t a_in)
{
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            variableSet->m_wordVariableValues._data[index].i = a_in;
            found = true;
        }
    }
    return found;
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd6b60 BShkbAnimationGraph::SetGraphVariableFloat
// CI hash: 0xbd6b60 ?SetGraphVariableFloat@BShkbAnimationGraph@@QEAA_NAEBVBSFixedString@@M@Z
// Adapted bodies: none.
#include "BShkbAnimationGraph_bd6b60.h"

// Stores a float in the named graph variable; returns false when the variable is not found.
bool BShkbAnimationGraph::SetGraphVariableFloat(const BSFixedString& a_variableName, float a_in)
{
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            hkbVariableValue value;
            value.f = a_in;
            variableSet->m_wordVariableValues._data[index] = value;
            found = true;
        }
    }
    return found;
}

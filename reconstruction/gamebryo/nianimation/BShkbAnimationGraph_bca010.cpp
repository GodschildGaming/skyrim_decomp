// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbca010 BShkbAnimationGraph::Functionbca010
// CI hash: 0xbca010 ?Functionbca010@BShkbAnimationGraph@@QEBAPEAThkbVariableValue@@AEBVBSFixedString@@@Z
// Adapted bodies: none.
#include "BShkbAnimationGraph_bca010.h"

// Returns the current word of the named graph variable, or null when the variable is not found.
hkbVariableValue* BShkbAnimationGraph::Functionbca010(const BSFixedString& a_variableName) const
{
    hkbVariableValue* variable = nullptr;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            variable = &variableSet->m_wordVariableValues._data[index];
        }
    }
    return variable;
}

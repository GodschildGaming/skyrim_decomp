// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations, also through hkbGenerator.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbdf360 BShkbUtils::GetCurrentVariableSetFromGraph
// CI hash: 0xbdf360 ?GetCurrentVariableSetFromGraph@BShkbUtils@@SAPEAXPEAVhkbBehaviorGraph_bdf360@@@Z
// Adapted bodies: none.
#include "BShkbUtils_bdf360.h"

// The variable set of a graph; an inactive graph that has none yet gets one first.
void* BShkbUtils::GetCurrentVariableSetFromGraph(hkbBehaviorGraph_bdf360* a_graph)
{
    VariableSetPtrbdf360 variables = a_graph ? a_graph->variableValueSet : nullptr;
    if (!variables && a_graph && !a_graph->isActive) {
        a_graph->CreateVariableValueSet_acd680();
        variables = a_graph->variableValueSet;
    }
    return variables;
}

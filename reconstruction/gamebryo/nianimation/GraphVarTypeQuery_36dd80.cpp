// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: the method is written from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36dd80 GraphVarTypeQuery::Function36dd80
// CI hash: 0x36dd80 ?Function36dd80@GraphVarTypeQuery@@UEAAHPEAUhkbBehaviorGraph@@@Z
// Adapted bodies: none
#include "GraphVarTypeQuery_36dd80.h"

#include <string.h>

namespace
{
    constexpr std::int32_t kNotFound = -1;
    constexpr std::int32_t kContinue = 1;
}

// Goes through the variables while no type other than kNotFound is stored, and stores the type of each one whose name matches,
// ignoring case. Always returns kContinue.
// BUG: original reads through a null pointer when the graph, its data or its string data is missing.
std::int32_t GraphVarTypeQuery::Function36dd80(hkbBehaviorGraph* a_graph)
{
    const hkbBehaviorGraphStringData* const stringData = a_graph && a_graph->data._ptr ? a_graph->data._ptr->stringData._ptr : nullptr;
    for (std::int32_t i = 0; i < stringData->variableNames._size && variableType == kNotFound; ++i)
    {
        if (_stricmp(stringData->variableNames._data[i].GetText(), variableName) == 0)
        {
            variableType = a_graph->data._ptr->variableInfos._data[i].type;
        }
    }
    return kContinue;
}

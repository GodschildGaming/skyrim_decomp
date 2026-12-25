// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: the method is written from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GraphVarTypeQuery: EXE_RTTI; an unnamed namespace class in the image, declared here at global scope, because symbols of an unnamed namespace contain a value made from the source path
// GraphVarTypeQuery::Function36dd80, GraphVarTypeQuery::unk08, GraphVarTypeQuery::variableType, GraphVarTypeQuery::variableName, kNotFound, kContinue, a_graph, stringData, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkbBehaviorGraph.h"

// Looks up one variable of a behaviour graph by name and keeps its type.
class GraphVarTypeQuery
{
public:
    virtual ~GraphVarTypeQuery();                               // 00
    virtual std::int32_t Function36dd80(hkbBehaviorGraph* a_graph);  // 01, compared: 0x36dd80

    std::uint8_t unk08[0x10];   // 08
    std::int32_t variableType;  // 18
    const char*  variableName;  // 20
};
static_assert(offsetof(GraphVarTypeQuery, variableType) == 0x18, "GraphVarTypeQuery::variableType offset");

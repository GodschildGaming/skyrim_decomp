// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations, also through hkbGenerator.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BShkbUtils, BShkbUtils::GetCurrentVariableSetFromGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBehaviorGraph_bdf360: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkbBehaviorGraph there
// variableValueSet, isActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateVariableValueSet_acd680, unk48, unkE0, a_graph, variables, VariableSetPtrbdf360, set, a_set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbGenerator.h"

// The merged hkbBehaviorGraph (hkbBehaviorGraph.h) lacks the two members read here.
class hkbBehaviorGraph_bdf360 : public hkbGenerator
{
public:
    // callee at 0xacd680, declared only; guess: fills variableValueSet from the graph's data. The CrashLogger PDB calls it
    // hkbVariableValueSet::Create, but its object is the graph.
    void CreateVariableValueSet_acd680();

    std::uint64_t unk48[18];         // 48, not touched here
    void*         variableValueSet;  // D8
    std::uint32_t unkE0[19];         // E0, not touched here
    bool          isActive;          // 12C
};
static_assert(offsetof(hkbBehaviorGraph_bdf360, variableValueSet) == 0xD8, "variableValueSet offset");
static_assert(offsetof(hkbBehaviorGraph_bdf360, isActive) == 0x12C, "isActive offset");

// guess: the pointer is kept in a small class of its own.
class VariableSetPtrbdf360
{
public:
    VariableSetPtrbdf360(void* a_set) : set(a_set) {}
    operator void*() const { return set; }

    void* set;  // 00
};

class BShkbUtils
{
public:
    // The variable set of a graph; an inactive graph that has none yet gets one first.
    static void* GetCurrentVariableSetFromGraph(hkbBehaviorGraph_bdf360* a_graph);  // compared: 0xbdf360
};

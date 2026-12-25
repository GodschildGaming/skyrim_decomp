// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-os.json
// Recipe reason: the second null check, of the generator, stays separate only when the unit is compiled for size.
// 0xbb72f0 BSEventEveryNEventsModifier::Functionbb72f0
// CI hash: 0xbb72f0 ?Functionbb72f0@BSEventEveryNEventsModifier@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none.
#include "BSEventEveryNEventsModifier_bb72f0.h"

// Sets unk78 to a random count between unk71 and unk70, both included, drawn from the behaviour graph's generator.
// Does nothing when the character has no graph or the graph has no generator.
void BSEventEveryNEventsModifier::Functionbb72f0(const hkbContext& a_context)
{
    hkbBehaviorGraph* const graph = a_context.character->behaviorGraph;
    hkPseudoRandomGenerator* const generator = graph ? graph->pseudoRandomGenerator : nullptr;
    if (generator) {
        unk78 = static_cast<std::int8_t>(generator->NextInRange(unk70 - unk71 + 1) + unk71);
    }
}

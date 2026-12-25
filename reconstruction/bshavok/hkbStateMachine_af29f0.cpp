// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf29f0 hkbStateMachine::GetMaxNumChildren
// CI hash: 0xaf29f0 ?GetMaxNumChildren@hkbStateMachine@@UEBAHI@Z
// Adapted bodies: none.
#include "hkbStateMachine_af29f0.h"

// One active child, or all states and every transition that has an effect.
std::int32_t hkbStateMachine::GetMaxNumChildren(std::uint32_t a_flags) const
{
    if (a_flags & 1) {
        return 1;
    }
    int       numChildren = states._size;
    const int numStates = numChildren;
    for (int i = 0; i < numStates; i++) {
        StateInfo* const* infos = states._data;
        if (infos[i]->transitions) {
            const int numTransitions = infos[i]->transitions->transitions._size;
            for (int j = 0; j < numTransitions; j++) {
                if (infos[i]->transitions->transitions._data[j].transition) {
                    numChildren++;
                }
            }
        }
    }
    if (wildcardTransitions) {
        const int numTransitions = wildcardTransitions->transitions._size;
        for (int j = 0; j < numTransitions; j++) {
            if (wildcardTransitions->transitions._data[j].transition) {
                numChildren++;
            }
        }
    }
    return numChildren;
}

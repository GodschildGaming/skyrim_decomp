// Source exposure: mixed (community declarations; sibling source f3_decomp; the pinned image listing).
// Code origin: the loop follows the merged 0xba0930 (bshavok/Globals_ba0930), which was adapted from the sibling decompilation; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xba0990 hkpCharacterProxy::Functionba0990
// Adapted bodies: hkpCharacterProxy::Functionba0990 follows ahkpCharacterProxy::Routine140AC2340 (bshavok/Globals_ba0930).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/utilities/charactercontrol/characterproxy/hkpcharacterproxy.cpp:136 (cited by the merged 0xba0930; not opened here)
#include "hkpCharacterProxy_ba0990.h"

// Lets every listener work on the solver input and the contact manifold, last listener first.
void hkpCharacterProxy::Functionba0990(void*, hkpSimplexSolverInput& a_input)
{
    for (std::int32_t i = listeners._size - 1; i >= 0; --i) {
        listeners._data[i]->ProcessConstraintsCallback(this, manifold, a_input);
    }
}

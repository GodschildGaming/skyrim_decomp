// Source exposure: mixed (community declarations; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::operator= (see its sibling citation); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b9c10 Pathing::Function11b9c10
// Adapted bodies: the NiPoint3 copy constructor follows the solved unit skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h; NiPoint3::operator= is treated as adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0), as the header says
#include "Pathing_11b9c10.h"

namespace
{
    // guess: the allocation context used for pathing
    constexpr std::uint32_t kPathingMemContext = 0x4B;
}

// guess: walks what lies around a point and hands out the best result when it is nearer than the radius.
bool Pathing::Function11b9c10(std::uint64_t a_arg1, const NiPoint3& a_location, float a_radius, Result1abca28& a_resultOut)
{
    AutoMemContext context(kPathingMemContext);
    Visitor1abca28 visitor(a_location, a_radius);
    Function11c4560(&Function11c6fd0, a_arg1, a_location, a_radius, visitor);
    const bool found = visitor.radius * visitor.radius > visitor.bestDistanceSquared;
    if (found) {
        a_resultOut = visitor.result;
    }
    return found;
}

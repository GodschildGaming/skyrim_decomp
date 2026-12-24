// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::operator= (see its sibling citation); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be520 Pathing::Function11be520
// Adapted bodies: NiPoint3::operator= is treated as adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0), as the header says
#include "Pathing_11be520.h"

namespace
{
    // guess: the client data value that asks for this adjustment
    constexpr std::uint8_t kClientData1 = 1;
}

// guess: works out a new tangent for the first path node when the path begins at its first virtual node
// and the first two nodes are far enough apart.
void Pathing::Function11be520(const BSPathingRequest* a_request, BSPathingSolution* a_solution)
{
    if (a_request->start.location.clientData == kClientData1 && a_solution->firstLoadedVirtualNodeIndex == 0 &&
        a_solution->currentPathingNodes._size >= 2) {
        BSPathingNode* const first = &a_solution->currentPathingNodes._data[0];
        const BSPathingNode* const second = &a_solution->currentPathingNodes._data[1];
        // NOTE: original: the addresses of both elements are checked for null although the size check has passed
        if (first && second) {
            const float dx = second->location.location.x - first->location.location.x;
            const float dy = second->location.location.y - first->location.location.y;
            const float dz = second->location.location.z - first->location.location.z;
            if (dx * dx + dy * dy + dz * dz > g_float17ff7dc) {
                // NOTE: original: the global is used without a null check
                first->tangent = g_instance31ec8d8->Function11bd0e0(
                    a_request->start.tangent, &first->location, &second->location, a_request->radius);
            }
        }
    }
}

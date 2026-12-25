// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling game-code names through bscore/BSTArray_3aa130.h, which cites fo4-private).
// Code origin: original reconstruction from the pinned image listing; the array growth step is the shared bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfda080 BSPortalGraph::AddRoom
// Adapted bodies: AddUnique, from its twin 0x3a6760 (reconstruction/skyrim_shared/quest/BGSScene_3a6760.h)
// CI hash: 0xfda080 ?AddRoom@BSPortalGraph@@QEAAXPEAVBSMultiBoundRoom@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSPortalGraph_fda080.h"

// Appends a room to an array that does not hold it yet.
inline void AddUnique(BSPortalGraph::RoomArray& a_rooms, BSMultiBoundRoom* a_room)
{
    std::uint32_t found = BSPortalGraph::kNotFound;
    const std::uint32_t count = a_rooms.iSize;
    for (std::uint32_t i = 0; i < count && found == BSPortalGraph::kNotFound; ++i) {
        if (static_cast<NiPointer<BSMultiBoundRoom>*>(a_rooms.QBuffer())[i] == a_room) {
            found = i;
        }
    }
    if (found == BSPortalGraph::kNotFound) {
        a_rooms.Add(a_room);
    }
}

// Adds a room to the graph unless it is already there.
void BSPortalGraph::AddRoom(BSMultiBoundRoom* a_room)
{
    if (a_room) {
        AddUnique(rooms, a_room);
    }
}

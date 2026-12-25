// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_c_f4.cpp:131
// 0x4c3380 NavMeshInfo::RemoveDuplicateConnections
// CI hash: 0x4c3380 ?RemoveDuplicateConnections@NavMeshInfo@@QEAA_NXZ
// Adapted bodies: NavMeshInfo::RemoveDuplicateConnections follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NavMeshInfo_4c3380.h"

// NOTE: original quirk: after a change the description of the mesh is written to a local buffer that nothing reads.
bool NavMeshInfo::RemoveDuplicateConnections()
{
    bool meshesChanged = false;
    for (std::uint16_t i = 0; i < adjacentMeshCount; ++i) {
        const std::uint32_t meshID = adjacentMeshesArray[i];
        bool                found = false;
        for (std::uint16_t j = 0; j < i && !found; ++j) {
            found = adjacentMeshesArray[j] == meshID;
        }
        if (found) {
            meshesChanged = true;
            if (i < adjacentMeshCount - 1) {
                const std::uint16_t size = (adjacentMeshCount - i - 1) * sizeof(std::uint32_t);
                memmove_s(adjacentMeshesArray + i, size, adjacentMeshesArray + i + 1, size);
            }
            FillFreed(&adjacentMeshesArray[adjacentMeshCount - 1]);
            if (i < preferredStartIndex) {
                --preferredStartIndex;
            }
            --adjacentMeshCount;
            --i;
        }
    }

    bool doorsChanged = false;
    for (std::uint16_t i = 0; i < connectedDoorCount; ++i) {
        BSTSmartPointer<BSPathingDoor> door(connectedDoorsArray[i]);
        bool                           found = false;
        for (std::uint16_t j = 0; j < i && !found; ++j) {
            found = connectedDoorsArray[j]->IsEqual(door);
        }
        if (found) {
            doorsChanged = true;
            connectedDoorsArray[i] = nullptr;
            if (i < connectedDoorCount - 1) {
                const std::uint16_t size = (connectedDoorCount - i - 1) * sizeof(BSTSmartPointer<BSPathingDoor>);
                memmove_s(connectedDoorsArray + i, size, connectedDoorsArray + i + 1, size);
            }
            FillFreed(&connectedDoorsArray[connectedDoorCount - 1]);
            --connectedDoorCount;
            --i;
        }
    }

    if (meshesChanged || doorsChanged) {
        char text[260];
        PrintDebugText(text, sizeof(text));
        return true;
    }
    return false;
}

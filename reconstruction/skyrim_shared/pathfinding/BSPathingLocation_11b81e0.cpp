// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_b_o2.cpp:73
// 0x11b81e0 BSPathingLocation::Read
// CI hash: 0x11b81e0 ?Read@BSPathingLocation@@QEAAXAEAVBSPathingStreamRead@@@Z
// Adapted bodies: BSPathingLocation::Read follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingLocation_11b81e0.h"

// Restores a saved location and finds its navmesh again.
void BSPathingLocation::Read(BSPathingStreamRead& a_stream)
{
    a_stream.ReadFloat(location.x);
    a_stream.ReadFloat(location.y);
    a_stream.ReadFloat(location.z);

    ReadPathingCell11b8ac0(a_stream, pathingCell);
    if (pathingCell.ptr && !pathingCell.ptr->IsValid())
    {
        pathingCell.Reset();
    }

    unsigned int formID = 0;
    a_stream.ReadNumericID(formID);
    if (formID != 0)
    {
        navMeshInfo = bsNavmeshInfoMapInstance->GetNavMeshInfo(formID);
    }
    else
    {
        navMeshInfo = nullptr;
    }

    a_stream.ReadUShort(triangle);
    a_stream.ReadByte(flags);
    a_stream.ReadByte(clientData);

    if (navMeshInfo)
    {
        navMeshInfoArray = nullptr;
    }
    else if (pathingCell.ptr)
    {
        navMeshInfoArray = g_navmeshInfoSource31ec8d8->FindNavMeshInfoForCell(pathingCell.ptr);
        if (navMeshInfoArray && navMeshInfoArray->size == 1)
        {
            // A single candidate is the navmesh itself.
            navMeshInfo = *static_cast<BSNavmeshInfo* const*>(navMeshInfoArray->data);
            navMeshInfoArray = nullptr;
        }
        else
        {
            triangle = kNoTriangle;
        }
    }
}

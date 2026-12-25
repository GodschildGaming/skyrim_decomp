// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_5_o2.cpp:776
// 0x665740 SceneGraph::GetFarDistance
// CI hash: 0x665740 ?GetFarDistance@SceneGraph@@UEAAMXZ
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "SceneGraph_665740.h"

// A set distance wins, then the one of the menus. Otherwise a world without loaded terrain uses the
// setting for a world without distant terrain, an interior cell may ask for less, and the percentage
// setting scales the first of these.
float SceneGraph::GetFarDistance()
{
    float farDistance;
    if (useCustomFar)
    {
        farDistance = customFarDistance;
    }
    else if (bMenuMode)
    {
        farDistance = kMenuFarDistance;
    }
    else
    {
        bool noScale;
        if (g_tes32303b8 && g_tes32303b8->GetWorldSpace() &&
            !g_tes32303b8->GetWorldSpace()->GetTerrainManager()->pLoaded)
        {
            farDistance = g_noLODFarDistanceMax20cf980;
            noScale = false;
        }
        else
        {
            farDistance = kFarDistance;
            noScale = true;
        }
        if (g_tes32303b8 && g_tes32303b8->interiorCell && g_tes32303b8->sky->mode == Sky::kModeInterior)
        {
            const float clipDistance = g_tes32303b8->interiorCell->GetDataClipDist();
            if (clipDistance > 0.0f)
            {
                farDistance = clipDistance < farDistance ? clipDistance : farDistance;
            }
        }
        if (!noScale)
        {
            farDistance = (farDistance - g_noLODFarDistanceMin20cf968) * g_noLODFarDistancePct20cf998 +
                          g_noLODFarDistanceMin20cf968;
        }
    }
    return farDistance;
}

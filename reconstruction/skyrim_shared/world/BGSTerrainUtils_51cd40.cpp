// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_a_f4.cpp:47
// 0x51cd40 BGSTerrainUtils::ReadSettingsFile
// CI hash: 0x51cd40 ?ReadSettingsFile@BGSTerrainUtils@@SA?AUBGSTerrainSettings@@PEBD@Z
// Adapted bodies: the function and the settings constructor follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSTerrainUtils_51cd40.h"

// Reads the distant terrain settings of a world; without the file bHasLOD is false and every number is zero.
BGSTerrainSettings BGSTerrainUtils::ReadSettingsFile(const char* a_worldName)
{
    char path[260];
    BSsprintf(path, sizeof(path), g_text18e3548, a_worldName);
    BGSTerrainSettings settings;
    BSIStream          stream(path, nullptr);
    if (stream.valid)
    {
        stream.traits.Read(&settings.sMinX, sizeof(settings.sMinX));
        stream.traits.Read(&settings.sMinY, sizeof(settings.sMinY));
        stream.traits.Read(&settings.uiDimension, sizeof(settings.uiDimension));
        stream.traits.Read(&settings.uiMinLevelWithData, sizeof(settings.uiMinLevelWithData));
        stream.traits.Read(&settings.uiMaxLevelWithData, sizeof(settings.uiMaxLevelWithData));
        settings.bHasLOD = true;
    }
    else
    {
        settings.bHasLOD = false;
    }
    return settings;
}

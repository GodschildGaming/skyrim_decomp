// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_7_f2.cpp:7
// Adapted bodies: none.
// CheckEndLocationAgainstHighLevelPath, CHECK_END_LOCATION_RESULT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CELR_NOT_ON_NODE, CELR_WITHIN_ADDITIONAL_RADIUS, CELR_WITHIN_GOAL_RADIUS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// goalRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSolution, BSVirtualPathingNode, NiPoint3: declared in BSPathingSolution_11d7c10.h
// BSPathingRequest120a470, unk08: GUESS(low) STANDIN; a partial view of BSPathingRequest
// a_request, a_path, a_lastVirtualNode, a_endLocation, a_additionalRadius: GUESS(low) STANDIN
#pragma once

#include <math.h>

#include "skyrim_shared/pathfinding/BSPathingSolution_11d7c10.h"

class BSPathingRequest120a470
{
public:
    virtual ~BSPathingRequest120a470();  // 00

    unsigned char unk08[0x84];  // 08
    float         goalRadius;   // 8C, how near to its goal the path has to end
};

enum CHECK_END_LOCATION_RESULT
{
    CELR_NOT_ON_NODE = 0,
    CELR_WITHIN_ADDITIONAL_RADIUS = 1,
    CELR_WITHIN_GOAL_RADIUS = 2
};

CHECK_END_LOCATION_RESULT CheckEndLocationAgainstHighLevelPath(const BSPathingRequest120a470& a_request, const BSPathingSolution& a_path, unsigned int a_lastVirtualNode,
                                                               const NiPoint3& a_endLocation, float a_additionalRadius);

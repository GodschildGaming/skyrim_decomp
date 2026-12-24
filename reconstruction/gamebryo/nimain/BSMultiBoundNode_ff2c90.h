// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through BSNiNode_1005040.h; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundNode: EXE_RTTI
// BSMultiBound, multiBound, cullingMode, lastAccumTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared BSMultiBoundNode.h does not declare the constructor
#pragma once

#include <cstdint>
#include "BSNiNode_1005040.h"

class BSMultiBound;

class BSMultiBoundNode : public BSNiNode
{
public:
    BSMultiBoundNode();

    BSMultiBound* multiBound;     // 128, a counted pointer in the community header
    std::uint32_t cullingMode;    // 130
    float         lastAccumTime;  // 134
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

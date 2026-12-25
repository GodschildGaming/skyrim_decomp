// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_c_f4.cpp:154
// SkipJumpNode, BSContainer, ForEachResult, threshold, location, tangent, skipJump: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementMessageJump: EXE_RTTI
// NiPoint3, BSPathingLocation, BSPathingNode, MovementMessage: declared in BSPathingNode.h
// kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetTypeID: GUESS(low)
#pragma once

#include "BSPathingNode.h"

// What a visitor tells the container it walks through.
class BSContainer
{
public:
    enum ForEachResult
    {
        kStop,
        kContinue
    };
};

// The message that makes an actor jump.
class MovementMessageJump : public MovementMessage
{
public:
    static std::uint32_t GetTypeID();  // callee at 0x121b360
};

// Finds the first node beyond a distance if the node before it starts a jump; otherwise it stores nothing.
class SkipJumpNode
{
public:
    virtual ~SkipJumpNode();                                                                       // 00
    virtual BSContainer::ForEachResult operator()(const BSPathingNode& a_node, float, float a_distance);  // 01

private:
    float threshold;              // 08
    BSPathingLocation& location;  // 10
    NiPoint3& tangent;            // 18
    bool skipJump;                // 20; the last node starts a jump
};
static_assert(sizeof(SkipJumpNode) == 0x28, "SkipJumpNode size");

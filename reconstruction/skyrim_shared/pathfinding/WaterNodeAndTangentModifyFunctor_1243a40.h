// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_f4.cpp:6
// WaterNodeAndTangentModifyFunctor, planeNormal, planePoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, BSPathingNode, BSNavmeshMath: declared in BSPathingNode.h
// g_pointOrigin331c458, kWaterHandled: GUESS(low) STANDIN
#pragma once

#include "BSPathingNode.h"

// The point at zero.
extern const NiPoint3 g_pointOrigin331c458;  // data at 0x331c458

// Lifts the nodes of a path to the surface of the water.
class WaterNodeAndTangentModifyFunctor
{
public:
    bool operator()(BSPathingNode& a_node) const;

private:
    // Marks a node this functor has handled.
    static constexpr std::uint8_t kWaterHandled = 0x10;

    const NiPoint3* planePoint;   // 00
    const NiPoint3* planeNormal;  // 08
};

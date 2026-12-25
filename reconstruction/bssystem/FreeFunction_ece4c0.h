// Source exposure: mixed (the pinned image listing; the merged header LocationTree_ed13b0.h, which draws on community headers, CrashLogger PDB names and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the location classes come from the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetLocation_ece4c0, a_location, a_tree, RootTree_ece4c0, a_lhs, a_rhs, g_location331b550, g_location331b548: GUESS(low)
#pragma once

#include "LocationTree_ed13b0.h"

extern BSResource::Location* g_location331b550;  // external: 0x331b550
extern BSResource::Location* g_location331b548;  // external: 0x331b548

// The merged LocationTree has no constructor that takes its two branches; this view adds it. In the image the object is a
// plain LocationTree.
class RootTree_ece4c0 : public BSResource::LocationTree
{
public:
    RootTree_ece4c0(BSResource::Location* a_lhs, BSResource::Location* a_rhs)
    {
        lhs = a_lhs;
        rhs = a_rhs;
    }
};
static_assert(sizeof(RootTree_ece4c0) == 0x20, "RootTree_ece4c0 size");

// Gives the first location alone or, with a_tree set, the tree that searches both.
void GetLocation_ece4c0(BSResource::Location*& a_location, bool a_tree);  // compared: 0xece4c0

// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: stamped as a twin of 0x4e63f0 (skyrim_shared/pathfinding/AStarSearch_4e63f0, same change), which follows the merged 0x4e6330 (unmapped/support/Function_4e6330).
// SPDX-License-Identifier: CC0-1.0
// AStarSearch_4ec770, TakeFirstOpenNode: GUESS(low)
#pragma once

#include "../../unmapped/support/Function_4ec6b0.h"

// guess: the owner is AStarSearch<BSFastNavmeshTriLocation, void*, 3>, a class the image names.
// Its 0x160 bytes fit the merged layout, whose last member is a flag at 0x158.
// The merged Function_4ec6b0 holds the layout under a placeholder name; it lacks this method.
class AStarSearch_4ec770 : public Function_4ec6b0
{
public:
    void TakeFirstOpenNode();  // compared: 0x4ec770
};

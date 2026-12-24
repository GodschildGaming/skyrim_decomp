// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: stamped as a twin of 0x4e63f0 (skyrim_shared/pathfinding/AStarSearch_4e63f0, same change), which follows the merged 0x4e6330 (unmapped/support/Function_4e6330).
// SPDX-License-Identifier: CC0-1.0
// AStarSearch_11c9c20, TakeFirstOpenNode: GUESS(low)
#pragma once

#include "../../unmapped/support/Function_11c9b60.h"

// guess: the owner is AStarSearch<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>, 22>, a class the image names.
// Its 0x1F8 bytes fit the merged layout, whose last member is a flag at 0x1F0.
// The merged Function_11c9b60 holds the layout under a placeholder name; it lacks this method.
class AStarSearch_11c9c20 : public Function_11c9b60
{
public:
    void TakeFirstOpenNode();  // compared: 0x11c9c20
};

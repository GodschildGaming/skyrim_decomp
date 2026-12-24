// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: adapted; the bucket walk follows the merged 0x4e6330 (unmapped/support/Function_4e6330), which holds the same step.
// SPDX-License-Identifier: CC0-1.0
// AStarSearch_4e63f0, TakeFirstOpenNode: GUESS(low)
#pragma once

#include "../../unmapped/support/Function_4e6330.h"

// guess: the owner is AStarSearch<ParentSpaceNode, TeleportLink, 1>, a class the image names.
// Its 0x150 bytes fit the merged layout, whose last member is a flag at 0x148.
// The merged Function_4e6330 holds the layout under a placeholder name; it lacks this method.
class AStarSearch_4e63f0 : public Function_4e6330
{
public:
    void TakeFirstOpenNode();  // compared: 0x4e63f0
};

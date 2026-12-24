// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3a7b40: GUESS(low); BGSScene::Function3a8060 as in the merged unit skyrim_shared/quest/TESQuest_3d0390.h
#pragma once

#include <cstddef>

class BGSScene
{
public:
    void Function3a8060(bool start);  // compared callee: 0x3a8060
};

void Function3a7b40(BGSScene* scene);  // compared: 0x3a7b40

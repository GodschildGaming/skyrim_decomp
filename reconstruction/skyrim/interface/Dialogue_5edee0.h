// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x5ee6a0; class and offsets follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x5ee6a0 (skyrim_shared/dialogue/MenuTopicManager_5ee6a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Dialogue_5edee0: GUESS(low); a view of the merged MenuTopicManager::Dialogue, which the 2013 map calls MenuTopic
// Dialogue_5edee0::NextResponse: SYMBOLS(tesv-2013-map); listed there as a member of MenuTopic
#pragma once

#include <cstddef>

#include "MenuTopicManager_5efdf0.h"

// The merged MenuTopicManager::Dialogue holds the current response node at 0x40 but does not declare this function.
class Dialogue_5edee0 : public MenuTopicManager::Dialogue
{
public:
    bool NextResponse();  // compared: 0x5edee0
};
static_assert(offsetof(MenuTopicManager::Dialogue, currentResponse) == 0x40, "currentResponse offset");

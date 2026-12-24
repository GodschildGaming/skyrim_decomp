// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x5ee800 (skyrim/interface/MenuTopicManager_5ee800); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ee820 MenuTopicManager_5ee820::Function5ee820
// CI hash: 0x5ee820 ?Function5ee820@MenuTopicManager_5ee820@@QEBAPEAXXZ
// Adapted bodies: the compared body, from its twin 0x5ee800 (skyrim/interface/MenuTopicManager_5ee800.cpp).
#include "MenuTopicManager_5ee820.h"

// Returns the first pointer of the dialogue list, or null when there is no list.
void* MenuTopicManager_5ee820::Function5ee820() const
{
    return dialogueList ? dialogueList->next : nullptr;
}

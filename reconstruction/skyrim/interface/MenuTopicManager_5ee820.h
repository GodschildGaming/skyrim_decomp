// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x5ee800 (skyrim/interface/MenuTopicManager_5ee800); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager_5ee820, MenuTopicManager_5ee820::Function5ee820: GUESS(low)
// dialogueList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member at 0x20 in RE/M/MenuTopicManager.h
#pragma once

#include "MenuTopicManager_5ee800.h"

// The merged MenuTopicManager ends before dialogueList and lacks this getter.
class MenuTopicManager_5ee820 : public MenuTopicManager
{
public:
    void* Function5ee820() const;  // compared: 0x5ee820

    MenuTopicNode* dialogueList;  // 20
};
static_assert(sizeof(MenuTopicManager) == 0x20, "MenuTopicManager_5ee820::dialogueList offset");

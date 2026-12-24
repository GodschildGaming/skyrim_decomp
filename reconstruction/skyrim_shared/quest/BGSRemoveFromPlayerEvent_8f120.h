// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSRemoveFromPlayerEvent, CreateMembers, MemberArray_3204168: from the merged BGSRemoveFromPlayerEvent_5322f0.h, labelled there
// uiIndex, RegisterBGSRemoveFromPlayerEvent: SYMBOLS(tesv-2013-map)
// BGSRemoveFromPlayerEvent_8f120: GUESS(low) STANDIN
// BGSRemoveFromPlayerEvent_8f120::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kPlayerRemoveItemEventName_18e64b0, kPlayerRemoveItemEventId_18e64a8: GUESS(low)
#pragma once

#include "../../unmapped/support/BGSRemoveFromPlayerEvent_5322f0.h"
#include "BGSStoryEventAutoRegister.h"

// The name and the four-character id of the event.
extern const char kPlayerRemoveItemEventName_18e64b0[];
extern const char kPlayerRemoveItemEventId_18e64a8[];

// The event sent when the player loses an item, with what its registration needs.
// The merged BGSRemoveFromPlayerEvent has neither the index nor the registration as a friend; this class adds them.
class BGSRemoveFromPlayerEvent_8f120 : public BGSRemoveFromPlayerEvent
{
    friend class BGSStoryEventAutoRegister<BGSRemoveFromPlayerEvent_8f120>;

protected:
    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray_3204168;
    }

    static std::uint32_t uiIndex;  // at 0x20b3a80
};

extern BGSStoryEventAutoRegister<BGSRemoveFromPlayerEvent_8f120> RegisterBGSRemoveFromPlayerEvent;

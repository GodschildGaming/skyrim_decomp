// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSAddToPlayerInventoryEvent, CreateMembers, MemberArray_3204150: from the merged BGSAddToPlayerInventoryEvent_531ed0.h, labelled there
// uiIndex, RegisterBGSAddToPlayerInventoryEvent: SYMBOLS(tesv-2013-map)
// BGSAddToPlayerInventoryEvent_8d990: GUESS(low) STANDIN
// BGSAddToPlayerInventoryEvent_8d990::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kPlayerAddItemEventName_18e6498, kPlayerAddItemEventId_18e6490: GUESS(low)
#pragma once

#include "../../unmapped/support/BGSAddToPlayerInventoryEvent_531ed0.h"
#include "BGSStoryEventAutoRegister.h"

// The name and the four-character id of the event.
extern const char kPlayerAddItemEventName_18e6498[];
extern const char kPlayerAddItemEventId_18e6490[];

// The event sent when the player gains an item, with what its registration needs.
// The merged BGSAddToPlayerInventoryEvent has neither the index nor the registration as a friend; this class adds them.
class BGSAddToPlayerInventoryEvent_8d990 : public BGSAddToPlayerInventoryEvent
{
    friend class BGSStoryEventAutoRegister<BGSAddToPlayerInventoryEvent_8d990>;

protected:
    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray_3204150;
    }

    static std::uint32_t uiIndex;  // at 0x20b3a7c
};

extern BGSStoryEventAutoRegister<BGSAddToPlayerInventoryEvent_8d990> RegisterBGSAddToPlayerInventoryEvent;

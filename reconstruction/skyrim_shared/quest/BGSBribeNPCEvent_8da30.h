// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSBribeNPCEvent, BGSBribeNPCEvent::CreateMembers, BGSBribeNPCEvent::MemberArray, BGSBribeNPCEvent::uiIndex, RegisterBGSBribeNPCEvent: SYMBOLS(tesv-2013-map)
// BGSBribeNPCEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kGoldValueName_18e6328, kBribeEventName_1862740, kBribeEventId_18e65ac: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The texts of the members that only this event uses.
extern const char kGoldValueName_18e6328[];

// The name and the four-character id of the event.
extern const char kBribeEventName_1862740[];
extern const char kBribeEventId_18e65ac[];

// The story event sent when the player bribes an actor.
class BGSBribeNPCEvent
{
    friend class BGSStoryEventAutoRegister<BGSBribeNPCEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kReference, kActorName_18410ac, kId_18e5f80);
        AddMember(MemberArray, BGSStoryEventMember::kInteger, kGoldValueName_18e6328, kId_18e5f94);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x3204280
    static std::uint32_t uiIndex;  // at 0x20b3aac
};

extern BGSStoryEventAutoRegister<BGSBribeNPCEvent> RegisterBGSBribeNPCEvent;

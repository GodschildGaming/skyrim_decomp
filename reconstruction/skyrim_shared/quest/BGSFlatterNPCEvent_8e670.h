// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSFlatterNPCEvent, BGSFlatterNPCEvent::CreateMembers, BGSFlatterNPCEvent::MemberArray, BGSFlatterNPCEvent::uiIndex, RegisterBGSFlatterNPCEvent: SYMBOLS(tesv-2013-map)
// BGSFlatterNPCEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kFlatterEventName_1862738, kFlatterEventId_18e65b4: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The name and the four-character id of the event.
extern const char kFlatterEventName_1862738[];
extern const char kFlatterEventId_18e65b4[];

// The story event sent when the player flatters an actor.
class BGSFlatterNPCEvent
{
    friend class BGSStoryEventAutoRegister<BGSFlatterNPCEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kReference, kActorName_18410ac, kId_18e5f80);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x3204298
    static std::uint32_t uiIndex;  // at 0x20b3ab0
};

extern BGSStoryEventAutoRegister<BGSFlatterNPCEvent> RegisterBGSFlatterNPCEvent;

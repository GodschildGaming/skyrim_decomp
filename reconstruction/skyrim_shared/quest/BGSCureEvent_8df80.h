// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSCureEvent, BGSCureEvent::CreateMembers, BGSCureEvent::MemberArray, BGSCureEvent::uiIndex, RegisterBGSCureEvent: SYMBOLS(tesv-2013-map)
// BGSCureEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kPlayerCuredEventName_18e6518, kPlayerCuredEventId_18e6510: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The name and the four-character id of the event.
extern const char kPlayerCuredEventName_18e6518[];
extern const char kPlayerCuredEventId_18e6510[];

// The story event sent when the player is cured of an infection.
class BGSCureEvent
{
    friend class BGSStoryEventAutoRegister<BGSCureEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kForm, kInfectionName_18e62b0, kId_1b54568);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x32041d0
    static std::uint32_t uiIndex;  // at 0x20b3a90
};

extern BGSStoryEventAutoRegister<BGSCureEvent> RegisterBGSCureEvent;

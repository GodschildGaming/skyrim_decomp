// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSInfectionEvent, BGSInfectionEvent::CreateMembers, BGSInfectionEvent::MemberArray, BGSInfectionEvent::uiIndex, RegisterBGSInfectionEvent: SYMBOLS(tesv-2013-map)
// BGSInfectionEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kTransmittingActorName_18e6298, kPlayerInfectedEventName_18e6500, kPlayerInfectedEventId_18e64f4: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The texts of the members that only this event uses.
extern const char kTransmittingActorName_18e6298[];

// The name and the four-character id of the event.
extern const char kPlayerInfectedEventName_18e6500[];
extern const char kPlayerInfectedEventId_18e64f4[];

// The story event sent when the player catches an infection.
class BGSInfectionEvent
{
    friend class BGSStoryEventAutoRegister<BGSInfectionEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kReference, kTransmittingActorName_18e6298, kId_18e5f80);
        AddMember(MemberArray, BGSStoryEventMember::kForm, kInfectionName_18e62b0, kId_1b54568);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x32041b8
    static std::uint32_t uiIndex;  // at 0x20b3a8c
};

extern BGSStoryEventAutoRegister<BGSInfectionEvent> RegisterBGSInfectionEvent;

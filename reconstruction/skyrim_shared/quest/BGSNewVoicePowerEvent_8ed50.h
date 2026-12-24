// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSNewVoicePowerEvent, BGSNewVoicePowerEvent::CreateMembers, BGSNewVoicePowerEvent::MemberArray, BGSNewVoicePowerEvent::uiIndex, RegisterBGSNewVoicePowerEvent: SYMBOLS(tesv-2013-map)
// BGSNewVoicePowerEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kVoicePowerName_17e3760, kNewVoicePowerEventName_18e6530, kNewVoicePowerEventId_18e6528: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The texts of the members that only this event uses.
extern const char kVoicePowerName_17e3760[];

// The name and the four-character id of the event.
extern const char kNewVoicePowerEventName_18e6530[];
extern const char kNewVoicePowerEventId_18e6528[];

// The story event sent when an actor gains a voice power.
class BGSNewVoicePowerEvent
{
    friend class BGSStoryEventAutoRegister<BGSNewVoicePowerEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kReference, kActorName_18410ac, kId_18e5f80);
        AddMember(MemberArray, BGSStoryEventMember::kForm, kVoicePowerName_17e3760, kId_1b54568);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x32041e8
    static std::uint32_t uiIndex;  // at 0x20b3a94
};

extern BGSStoryEventAutoRegister<BGSNewVoicePowerEvent> RegisterBGSNewVoicePowerEvent;

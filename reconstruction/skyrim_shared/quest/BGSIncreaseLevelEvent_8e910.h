// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSIncreaseLevelEvent, BGSIncreaseLevelEvent::CreateMembers, BGSIncreaseLevelEvent::MemberArray, BGSIncreaseLevelEvent::uiIndex, RegisterBGSIncreaseLevelEvent: SYMBOLS(tesv-2013-map)
// BGSIncreaseLevelEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kNewLevelName_18e62d8, kIncreaseLevelEventName_18e6570, kIncreaseLevelEventId_18e6568: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The texts of the members that only this event uses.
extern const char kNewLevelName_18e62d8[];

// The name and the four-character id of the event.
extern const char kIncreaseLevelEventName_18e6570[];
extern const char kIncreaseLevelEventId_18e6568[];

// The story event sent when the player gains a level.
class BGSIncreaseLevelEvent
{
    friend class BGSStoryEventAutoRegister<BGSIncreaseLevelEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kInteger, kNewLevelName_18e62d8, kId_18e5f94);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x3204230
    static std::uint32_t uiIndex;  // at 0x20b3aa0
};

extern BGSStoryEventAutoRegister<BGSIncreaseLevelEvent> RegisterBGSIncreaseLevelEvent;

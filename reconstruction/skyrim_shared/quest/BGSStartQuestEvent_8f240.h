// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSStartQuestEvent, BGSStartQuestEvent::CreateMembers, BGSStartQuestEvent::MemberArray, BGSStartQuestEvent::uiIndex, RegisterBGSStartQuestEvent: SYMBOLS(tesv-2013-map)
// BGSStartQuestEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kQuestName_18454bc, kId_18e63fc, kQuestStartEventName_18e66b0, kQuestStartEventId_18e66a4: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The texts of the members that only this event uses.
extern const char kQuestName_18454bc[];
extern const char kId_18e63fc[];

// The name and the four-character id of the event.
extern const char kQuestStartEventName_18e66b0[];
extern const char kQuestStartEventId_18e66a4[];

// The story event sent when a quest is started.
class BGSStartQuestEvent
{
    friend class BGSStoryEventAutoRegister<BGSStartQuestEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kForm, kQuestName_18454bc, kId_18e63fc);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x3204390
    static std::uint32_t uiIndex;  // at 0x20b3ad8
};

extern BGSStoryEventAutoRegister<BGSStartQuestEvent> RegisterBGSStartQuestEvent;

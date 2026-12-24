// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSIncreaseSkillEvent, BGSIncreaseSkillEvent::CreateMembers, BGSIncreaseSkillEvent::MemberArray, BGSIncreaseSkillEvent::uiIndex, RegisterBGSIncreaseSkillEvent: SYMBOLS(tesv-2013-map)
// BGSIncreaseSkillEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kSkillName_18e62cc, kSkillIncreaseEventName_18e6558, kSkillIncreaseEventId_17f9628: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The texts of the members that only this event uses.
extern const char kSkillName_18e62cc[];

// The name and the four-character id of the event.
extern const char kSkillIncreaseEventName_18e6558[];
extern const char kSkillIncreaseEventId_17f9628[];

// The story event sent when a skill of the player increases.
class BGSIncreaseSkillEvent
{
    friend class BGSStoryEventAutoRegister<BGSIncreaseSkillEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kInteger, kSkillName_18e62cc, kId_18e5f94);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x3204218
    static std::uint32_t uiIndex;  // at 0x20b3a9c
};

extern BGSStoryEventAutoRegister<BGSIncreaseSkillEvent> RegisterBGSIncreaseSkillEvent;

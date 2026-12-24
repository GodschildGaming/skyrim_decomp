// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSScriptEvent, BGSScriptEvent::CreateMembers, BGSScriptEvent::MemberArray, BGSScriptEvent::uiIndex, RegisterBGSScriptEvent: SYMBOLS(tesv-2013-map)
// BGSScriptEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kScriptEventName_18e6420, kScriptEventId_17f9638: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The name and the four-character id of the event.
extern const char kScriptEventName_18e6420[];
extern const char kScriptEventId_17f9638[];

// The story event sent when a script asks for it with a keyword.
class BGSScriptEvent
{
    friend class BGSStoryEventAutoRegister<BGSScriptEvent>;

protected:
    static void CreateMembers();  // callee at 0x532500, declared only

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x32040f0
    static std::uint32_t uiIndex;  // at 0x20b3a6c
};

extern BGSStoryEventAutoRegister<BGSScriptEvent> RegisterBGSScriptEvent;

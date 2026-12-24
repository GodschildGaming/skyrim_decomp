// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: original, from the pinned image listing; the registration is the template in BGSStoryEventAutoRegister.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSKillActorEvent, CreateMembers, MemberArray_3204098: from the merged BGSKillActorEvent_530140.h, labelled there
// uiIndex, RegisterBGSKillActorEvent: SYMBOLS(tesv-2013-map)
// BGSKillActorEvent_8d1d0: GUESS(low) STANDIN
// BGSKillActorEvent_8d1d0::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kKillActorEventName_18e5ff0, kKillActorEventId_18e5fe4: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The name and the four-character id of the event.
extern const char kKillActorEventName_18e5ff0[];
extern const char kKillActorEventId_18e5fe4[];

// The event sent when an actor is killed, with what its registration needs.
// The merged BGSKillActorEvent has neither the index nor the registration as a friend; this class adds them.
class BGSKillActorEvent_8d1d0 : public BGSKillActorEvent
{
    friend class BGSStoryEventAutoRegister<BGSKillActorEvent_8d1d0>;

protected:
    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray_3204098;
    }

    static std::uint32_t uiIndex;  // at 0x20b3a60
};

extern BGSStoryEventAutoRegister<BGSKillActorEvent_8d1d0> RegisterBGSKillActorEvent;

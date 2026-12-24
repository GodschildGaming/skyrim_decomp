// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSCrimeGoldEvent, CreateMembers, MemberArray_3204348: from the merged BGSCrimeGoldEvent_5320e0.h, labelled there
// uiIndex, RegisterBGSCrimeGoldEvent: SYMBOLS(tesv-2013-map)
// BGSCrimeGoldEvent_8df00: GUESS(low) STANDIN
// BGSCrimeGoldEvent_8df00::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kCrimeGoldEventName_18e6658, kCrimeGoldEventId_18e6650: GUESS(low)
#pragma once

#include "../../unmapped/support/BGSCrimeGoldEvent_5320e0.h"
#include "BGSStoryEventAutoRegister.h"

// The name and the four-character id of the event.
extern const char kCrimeGoldEventName_18e6658[];
extern const char kCrimeGoldEventId_18e6650[];

// The event sent when a crime puts gold on the criminal's head, with what its registration needs.
// The merged BGSCrimeGoldEvent has neither the index nor the registration as a friend; this class adds them.
class BGSCrimeGoldEvent_8df00 : public BGSCrimeGoldEvent
{
    friend class BGSStoryEventAutoRegister<BGSCrimeGoldEvent_8df00>;

protected:
    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray_3204348;
    }

    static std::uint32_t uiIndex;  // at 0x20b3acc
};

extern BGSStoryEventAutoRegister<BGSCrimeGoldEvent_8df00> RegisterBGSCrimeGoldEvent;

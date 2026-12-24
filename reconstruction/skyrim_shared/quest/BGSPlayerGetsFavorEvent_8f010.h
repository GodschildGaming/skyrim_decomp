// Source exposure: mixed (the listing of the pinned image; 2013 map names; the other sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after this author's own unit for 0x8d1d0 (BGSKillActorEvent_8d1d0), same change; the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the registration is in BGSStoryEventAutoRegister.h
// BGSPlayerGetsFavorEvent, BGSPlayerGetsFavorEvent::CreateMembers, BGSPlayerGetsFavorEvent::MemberArray, BGSPlayerGetsFavorEvent::uiIndex, RegisterBGSPlayerGetsFavorEvent: SYMBOLS(tesv-2013-map)
// BGSPlayerGetsFavorEvent::QMemberArray: GUESS(low); after the accessor of that name in BGSRegisteredStoryEvent of the 2013 map
// kPlayerFavorEventName_18e65c8, kPlayerFavorEventId_18e65bc: GUESS(low)
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The name and the four-character id of the event.
extern const char kPlayerFavorEventName_18e65c8[];
extern const char kPlayerFavorEventId_18e65bc[];

// The story event sent when the player gets a favor.
class BGSPlayerGetsFavorEvent
{
    friend class BGSStoryEventAutoRegister<BGSPlayerGetsFavorEvent>;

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

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x32042b0
    static std::uint32_t uiIndex;  // at 0x20b3ab4
};

extern BGSStoryEventAutoRegister<BGSPlayerGetsFavorEvent> RegisterBGSPlayerGetsFavorEvent;

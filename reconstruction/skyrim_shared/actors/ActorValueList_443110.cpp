// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x4430e0 (reconstruction/skyrim_shared/actors/ActorValueList_4430e0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x443110 ActorValueList_443110::GetAbbreviation
// CI hash: 0x443110 ?GetAbbreviation@ActorValueList_443110@@SAPEBDH@Z
// Adapted bodies: the compared body, from its twin 0x4430e0 (reconstruction/skyrim_shared/actors/ActorValueList_4430e0.cpp).
#include "ActorValueList_443110.h"

// Returns the abbreviation of an actor value, or null when the index is out of range or the entry is unset.
const char* ActorValueList_443110::GetAbbreviation(std::int32_t a_index)
{
    if (static_cast<std::uint32_t>(a_index) > 163) {
        return nullptr;
    }
    const auto* info = reinterpret_cast<const ActorValueInfo_4430b0*>(GetSingleton()->actorValues[a_index]);
    return info ? info->abbreviation : nullptr;
}

// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x4430e0 (reconstruction/skyrim_shared/actors/ActorValueList_4430e0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4430b0 ActorValueList_4430b0::GetIconTexture
// CI hash: 0x4430b0 ?GetIconTexture@ActorValueList_4430b0@@SAPEBDH@Z
// Adapted bodies: the compared body, from its twin 0x4430e0 (reconstruction/skyrim_shared/actors/ActorValueList_4430e0.cpp).
#include "ActorValueList_4430b0.h"

// Returns the icon texture name of an actor value, or null when the index is out of range or the entry is unset.
const char* ActorValueList_4430b0::GetIconTexture(std::int32_t a_index)
{
    if (static_cast<std::uint32_t>(a_index) > 163) {
        return nullptr;
    }
    const auto* info = reinterpret_cast<const ActorValueInfo_4430b0*>(GetSingleton()->actorValues[a_index]);
    return info ? info->iconTexture : nullptr;
}

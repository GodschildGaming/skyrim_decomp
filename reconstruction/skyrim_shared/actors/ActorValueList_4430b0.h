// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x4430e0 (reconstruction/skyrim_shared/actors/ActorValueList_4430e0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueInfo_4430b0, iconTexture, enumName, abbreviation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of ActorValueInfo, iconTexture is the texture name of its TESIcon base
// ActorValueList_4430b0, GetIconTexture, unk00, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorValueList_4430e0.h"

// The merged ActorValueEntryView names only the text at 0x50.
struct ActorValueInfo_4430b0
{
    std::uint8_t unk00[0x48];  // 00
    const char* iconTexture;   // 48
    const char* enumName;      // 50
    const char* abbreviation;  // 58
};
static_assert(offsetof(ActorValueInfo_4430b0, iconTexture) == 0x48, "iconTexture offset");
static_assert(offsetof(ActorValueInfo_4430b0, abbreviation) == 0x58, "abbreviation offset");

// The merged ActorValueList with one more getter.
class ActorValueList_4430b0 : public ActorValueList
{
public:
    static const char* GetIconTexture(std::int32_t a_index);  // compared: 0x4430b0
};

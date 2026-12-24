// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x4430e0 (reconstruction/skyrim_shared/actors/ActorValueList_4430e0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// ActorValueList_443110, GetAbbreviation, a_index: GUESS(low); the member it returns is labelled in the included header
#pragma once

#include <cstdint>

#include "ActorValueList_4430b0.h"

// The merged ActorValueList with one more getter.
class ActorValueList_443110 : public ActorValueList
{
public:
    static const char* GetAbbreviation(std::int32_t a_index);  // compared: 0x443110
};

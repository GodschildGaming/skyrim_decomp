// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x1dd990 (reconstruction/skyrim_shared/forms/TESActorBaseData_1dd990.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESBoundAnimObject, TESForm::AddChange: declared and labelled in the included TESBoundAnimObject.h and the headers it includes
// TESAIForm, TESActorBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged TESAIForm headers lack this member
// ActorBaseBeforeAI1deed0: STANDIN GUESS(low); the components between the object and the AI form
// unk30, Function1deed0, a_changeFlags: GUESS(low)
#pragma once

#include <cstdint>

#include "TESBoundAnimObject.h"

// Partial view: the component's own data is not needed here.
class TESAIForm : public BaseFormComponent
{
public:
    void Function1deed0(std::uint32_t a_changeFlags);  // compared: 0x1deed0
};

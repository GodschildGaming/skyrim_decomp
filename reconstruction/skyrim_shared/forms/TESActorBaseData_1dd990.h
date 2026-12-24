// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESBoundAnimObject, TESForm::AddChange: declared and labelled in the included TESBoundAnimObject.h and the headers it includes
// TESActorBaseData, TESActorBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged TESActorBaseData headers lack this member and declare the actor base only in their source files
// Function1dd990, Function1dd9c0, a_changeFlags: GUESS(low)
#pragma once

#include <cstdint>

#include "TESBoundAnimObject.h"

// Partial view: the component's own data is not needed here.
class TESActorBaseData : public BaseFormComponent
{
public:
    // Both functions pass change flags on to the actor base that owns the component.
    void Function1dd990(std::uint32_t a_changeFlags);
    void Function1dd9c0(std::uint32_t a_changeFlags);
};

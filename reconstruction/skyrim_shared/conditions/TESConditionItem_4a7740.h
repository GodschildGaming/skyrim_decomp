// Source exposure: mixed (the pinned image listing; community and sibling names through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESConditionItem, Data, eObject: declared and labelled in the included merged header
// TESConditionItem_4a7740, TESConditionItem_4a7740::SetObject: GUESS(low); the owner is taken from the merged TESConditionItem members before this address
#pragma once

#include <cstdint>

#include "TESConditionItem_4a76e0.h"

// guess: a member of the condition item. The merged TESConditionItem lacks this setter.
struct TESConditionItem_4a7740 : public TESConditionItem
{
public:
    void SetObject(std::uint8_t a_value);  // compared: 0x4a7740
};

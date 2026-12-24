// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ExtraDataList, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/extradata/ExtraDataList_172d30.h
// TESObjectREFR_2e7a30, SetAction, SetAction_170980, a_extraList, a_action: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#pragma once

#include "../extradata/ExtraDataList_172d30.h"

// Stores the action flags in the action entry of the list; the value 1 removes an entry without a reference.
void SetAction_170980(ExtraDataList* a_extraList, std::uint32_t a_action);  // callee at 0x170980, declared only

// The merged TESObjectREFR lacks this member.
class TESObjectREFR_2e7a30 : public TESObjectREFR
{
public:
    void SetAction(std::uint32_t a_action);  // compared: 0x2e7a30
};

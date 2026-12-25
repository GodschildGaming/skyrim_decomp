// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; declarations written from the pinned image listing and the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraPromotedRef, ExtraPromotedRef::promotedRefOwners, TESForm, kPromotedRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR_2e4f00: STANDIN GUESS(low); a view of TESObjectREFR
// TESObjectREFR_2e4f00::HasPromotedRefOwners: GUESS(low); named after the record it reads
#pragma once

#include <cstddef>

#include "../../bscore/BSTArray.h"
#include "TESObjectREFR_2f3af0.h"

class TESForm;

// The type number of ExtraPromotedRef; the merged ExtraDataType lacks it.
constexpr ExtraDataType kPromotedRef = static_cast<ExtraDataType>(0x8C);

// The record kept under extra data type 0x8C.
class ExtraPromotedRef : public BSExtraData
{
public:
    BSTArray<TESForm*> promotedRefOwners;  // 10
};
static_assert(sizeof(ExtraPromotedRef) == 0x28, "ExtraPromotedRef size");

// The merged TESObjectREFR lacks this member.
class TESObjectREFR_2e4f00 : public TESObjectREFR
{
public:
    bool HasPromotedRefOwners() const;  // compared: 0x2e4f00
};

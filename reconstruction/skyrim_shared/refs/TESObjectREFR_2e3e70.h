// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; declarations written from the pinned image listing and the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2e3e70::GetSequencer: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraAnimationSequencer, ExtraAnimationSequencer::sequencer, BGSAnimationSequencer, kAnimationSequencer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR_2e3e70: STANDIN GUESS(low); a view of TESObjectREFR
#pragma once

#include <cstddef>

#include "TESObjectREFR_2f3af0.h"

class BGSAnimationSequencer;

// The type number of ExtraAnimationSequencer; the merged ExtraDataType lacks it.
constexpr ExtraDataType kAnimationSequencer = static_cast<ExtraDataType>(0x8D);

// The record kept under extra data type 0x8D.
class ExtraAnimationSequencer : public BSExtraData
{
public:
    BGSAnimationSequencer* sequencer;  // 10
};
static_assert(sizeof(ExtraAnimationSequencer) == 0x18, "ExtraAnimationSequencer size");

// The merged TESObjectREFR lacks this getter.
class TESObjectREFR_2e3e70 : public TESObjectREFR
{
public:
    // Virtual slot 0x45 in the game class; declared here as a plain member.
    BGSAnimationSequencer* GetSequencer() const;  // compared: 0x2e3e70
};

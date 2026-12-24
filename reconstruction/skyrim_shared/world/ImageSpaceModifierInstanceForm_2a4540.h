// Source exposure: mixed (binary-analysis of the pinned image, community headers).
// Code origin: original reconstruction from the pinned image listing; the class comes from reconstruction/skyrim_shared/world/ImageSpaceModifierInstanceForm_2a35b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstanceForm::PrintInfo, TESImageSpaceModifier, TESImageSpaceModifier::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kInfoLength2a4540, gTwoFormsInfoFormat2a4540, gFormInfoFormat2a4540, gNullName2a4540, gFlagMark2a4540, gNoFlagMark2a4540: GUESS(low)
#pragma once

#include "../../bscore/Unlock118990.h"
#include "ImageSpaceModifierInstanceForm_2a35b0.h"
#include "TESImageSpaceModifier.h"

// Size of the buffer PrintInfo writes into.
constexpr std::size_t kInfoLength2a4540 = 0x800;

extern const char gTwoFormsInfoFormat2a4540[];  // format of the line for two modifiers, both names
extern const char gFormInfoFormat2a4540[];       // format of the line for one modifier: mark, name, strength
extern const char gNullName2a4540[];             // name shown for a missing modifier
extern const char gFlagMark2a4540[];             // mark shown when the flag at 0x10 is set
extern const char gNoFlagMark2a4540[];           // mark shown when it is clear

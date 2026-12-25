// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing; a Fallout 4 symbol name and a sibling source through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; the node creation follows the matched 0x391980 (reconstruction/unmapped/support/BGSIdleMarker_391980.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, BGSTextureSet::Clone3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, a_ref, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTextureSetContext, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/BGSIdleMarker_391980.h"

class TESObjectREFR;

// The memory context texture set 3D is made under.
constexpr std::uint32_t kTextureSetContext = 0x5F;

// The base with the editor id slot and the node type are those the idle marker's Clone3D uses.
class BGSTextureSet : public IdleObjectBase
{
public:
    IdleFadeNode* Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // compared: 0x32d4f0
};

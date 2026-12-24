// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x3d0390.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x3d0390 (reconstruction/skyrim_shared/quest/TESQuest_3d0390.cpp), which follows CommonLibSSE-NG@b93280e src/RE/T/TESQuest.cpp:91 (MIT).
// TESObjectCELL, cellGameFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// kFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the change flag of the cell flags
// Unk_0A: GUESS(low); declared in the included header, the slot that other headers call AddChange
// TESObjectCELL_2bf670, Function2bf670, a_set: GUESS(low); the owner is inferred from the TESObjectCELL functions around this one, no caller was found
#pragma once

#include "TESObjectCELL.h"

// View of TESObjectCELL: the merged declaration has the members but lacks this function.
class TESObjectCELL_2bf670 : public TESObjectCELL
{
public:
    static constexpr std::uint32_t kFlags = 1u << 1;

    void Function2bf670(bool a_set);  // compared: 0x2bf670
};

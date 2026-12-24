// Source exposure: mixed (the pinned image listing; image RTTI, CrashLogger PDB names and community headers through the included header).
// Code origin: adapted from its matched twin 0x6c9110 (reconstruction/unmapped/support/Obj6c9110.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// currentProcess, cachedValueData: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Actor_6744a0, Function6744a0, kUnknownFlag4000: GUESS(low); the owner is a guess from the offsets and from the neighbouring functions of Actor
#pragma once

#include <cstdint>

#include "../../bsscript/Actor_6acb10.h"

// The merged Actor of 0x6acb10 with one more function.
class Actor_6744a0 : public Actor
{
public:
    static constexpr std::uint32_t kUnknownFlag4000 = 1u << 14;

    void Function6744a0() const;  // compared: 0x6744a0
};

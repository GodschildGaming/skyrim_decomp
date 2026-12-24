// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TESForm, formFlags: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged header
// TESForm_1e65d0, TESForm_1e65d0::SetFormFlag13, TESForm_1e65d0::kFlag13: GUESS(low); the owner is taken from the merged TESForm members around this address, the bit has no known meaning here
#pragma once

#include <cstdint>

#include "TESForm_2e3c90.h"

// guess: a member of the form class, whose merged declarations lack this setter.
class TESForm_1e65d0 : public TESForm
{
public:
    static constexpr std::uint32_t kFlag13 = 1u << 13;

    void SetFormFlag13(bool a_set);  // compared: 0x1e65d0
};

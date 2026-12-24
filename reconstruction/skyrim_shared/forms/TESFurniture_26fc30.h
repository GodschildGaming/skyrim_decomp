// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included header).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kCanSleep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an enumerator of TESFurniture::ActiveMarker
// TESFurniture: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// TESFurniture_26fc30, TESFurniture_26fc30::Function26fc30, a_set: GUESS(low); the owner is a guess from the offset and from the neighbouring function 0x26fc90, which a virtual function of TESFurniture calls
#pragma once

#include <cstdint>

#include "TESFurniture_26e720.h"

// The merged TESFurniture of 0x26e720 with one more function.
class TESFurniture_26fc30 : public TESFurniture
{
public:
    static constexpr std::uint32_t kCanSleep = 1u << 31;

    void Function26fc30(bool a_set);  // compared: 0x26fc30
};

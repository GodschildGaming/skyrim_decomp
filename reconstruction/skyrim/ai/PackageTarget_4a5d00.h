// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the included header).
// Code origin: adapted from its matched twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp); owner, offsets and tag value from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageTarget, PackageTarget::targType: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// PackageTarget_4a5d00, PackageTarget_4a5d00::Function4a5d00, a_value: GUESS(low); the owner is a guess from the layout and from the neighbouring function 0x4a5c40
#pragma once

#include <cstdint>

#include "TESPackage_499c30.h"

// The merged PackageTarget of 0x499c30 with one more function.
class PackageTarget_4a5d00 : public PackageTarget
{
public:
    void Function4a5d00(std::uint64_t a_value);  // compared: 0x4a5d00
};

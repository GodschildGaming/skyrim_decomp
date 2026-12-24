// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and permitted sibling code through the included header).
// Code origin: adapted from its twin 0x1ce510 (reconstruction/skyrim_shared/forms/TESFile_1cd5d0.cpp); the flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce600 TESFile_1ce600::Function1ce600
// CI hash: 0x1ce600 ?Function1ce600@TESFile_1ce600@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x1ce510 (reconstruction/skyrim_shared/forms/TESFile_1cd5d0.cpp).
#include "TESFile_1ce600.h"

// Returns whether bit 6 of the record flags is set.
bool TESFile_1ce600::Function1ce600() const
{
    return (static_cast<std::uint8_t>(recordFlags) & kUnknownBit6) != 0;
}

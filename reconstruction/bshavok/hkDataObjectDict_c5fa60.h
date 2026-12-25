// Source exposure: mixed (CrashLogger PDB names; through hkDataObjectDict_c5f680.h, Fallout 4 layout hints and sibling symbol-file names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectDict_c5fa60: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkDataObjectDict, whose merged declaration (hkDataObjectDict_c5f680.h) does not have this function
// GetReal, kTypeReal, a_key: GUESS(low)
#pragma once

#include <cstdint>

#include "hkDataObjectDict_c5f680.h"

// The members of a loaded object, found by name.
class hkDataObjectDict_c5fa60 : public hkDataObjectDict
{
public:
    // guess: a member type; the merged FindMember calls this argument a size.
    static constexpr std::uint32_t kTypeReal = 3;

    float GetReal(const void* a_key);  // compared: 0xc5fa60
};

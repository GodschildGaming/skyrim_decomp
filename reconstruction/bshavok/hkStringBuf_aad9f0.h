// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// startsWith, hkStringBuf (in the suffixed name): CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringBuf_aad9f0, a_prefix: GUESS(low)
#pragma once

#include <cstdint>

#include "hkStringBuf_aad430.h"

// The merged hkStringBuf lacks this member.
class hkStringBuf_aad9f0 : public hkStringBuf
{
public:
    std::int32_t startsWith(const char* a_prefix) const;  // compared: 0xaad9f0
};

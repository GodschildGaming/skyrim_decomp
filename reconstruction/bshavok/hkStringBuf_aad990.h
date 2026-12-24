// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStringBuf: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// hkStringBuf_aad990, hkStringBuf_aad990::Functionaad990, Functionaa5930, a_first, a_second, a_other: GUESS(low); the owner is a guess from the neighbouring functions of hkStringBuf
#pragma once

#include "hkStringBuf_aad7e0.h"

int Functionaa5930(const char* a_first, const char* a_second);  // callee at 0xaa5930, declared only

// The merged hkStringBuf of 0xaad7e0 with one more function.
class hkStringBuf_aad990 : public hkStringBuf
{
public:
    int Functionaad990(const char* a_other) const;  // compared: 0xaad990
};

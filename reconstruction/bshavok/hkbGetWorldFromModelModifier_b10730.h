// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbGetWorldFromModelModifier: EXE_RTTI
// g_vector19ba670, g_vector19ba810, unk50, unk60: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;
extern const hkVector4 g_vector19ba810;

class hkbGetWorldFromModelModifier : public hkbModifier
{
public:
    hkbGetWorldFromModelModifier(const hkbGetWorldFromModelModifier& a_rhs);
    ~hkbGetWorldFromModelModifier() override;

    hkVector4 unk50;  // 50
    hkVector4 unk60;  // 60
};

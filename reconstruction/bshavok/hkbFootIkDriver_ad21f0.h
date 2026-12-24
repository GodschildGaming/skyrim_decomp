// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkDriver: EXE_RTTI
// g_vector19ba670, g_vector19ba810, unk10, unk20, unk30, unk40, unk48, unk4A, unk4C: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;
extern const hkVector4 g_vector19ba810;

class hkbFootIkDriver : public hkReferencedObject
{
public:
    hkbFootIkDriver();
    ~hkbFootIkDriver() override;

    hkArray<void*> unk10;  // 10
    hkVector4      unk20;  // 20
    hkVector4      unk30;  // 30
    void*          unk40;  // 40
    std::uint16_t  unk48;  // 48
    std::uint8_t   unk4A;  // 4A
    std::uint32_t  unk4C;  // 4C
};

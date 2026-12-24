// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkPooledAllocator: EXE_RTTI
// unk08, unk14, unk18, unk1C, unk20, unk28, unk30, unk38, unk40, unk48, unk4C, unk50: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

class hkPooledAllocator
{
public:
    hkPooledAllocator();
    virtual ~hkPooledAllocator();

    std::uint8_t   unk08[0xC];  // 08
    std::uint32_t  unk14;  // 14
    std::uint32_t  unk18;  // 18
    std::uint32_t  unk1C;  // 1C
    std::uint8_t   unk20[0x8];  // 20
    hkRefPtr<void> unk28;  // 28
    hkRefPtr<void> unk30;  // 30
    std::uint32_t  unk38;  // 38
    hkRefPtr<void> unk40;  // 40
    std::uint32_t  unk48;  // 48
    std::int32_t   unk4C;  // 4C
    hkArray<void*> unk50;  // 50
};

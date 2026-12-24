// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkPlatformObjectWriter, Cache: EXE_RTTI
// unk10, unk18, unk1C, unk20, unk28, unk2C, unk30: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode_b06940.h"

namespace hkPlatformObjectWriter
{
    class Cache : public hkReferencedObject
    {
    public:
        Cache();
        ~Cache() override;

        hkRefPtr<void> unk10;  // 10
        std::uint32_t  unk18;  // 18
        std::int32_t   unk1C;  // 1C
        hkRefPtr<void> unk20;  // 20
        std::uint32_t  unk28;  // 28
        std::int32_t   unk2C;  // 2C
        hkArray<void*> unk30;  // 30
    };
}

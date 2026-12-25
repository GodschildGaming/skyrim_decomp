// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members after CommonLibSSE-NG, on the location base of the unit at 0xed13b0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileLocation_20b360: EXE_RTTI STANDIN; a view of BSResource::LooseFileLocation
// LooseFileLocation_20b360::~LooseFileLocation_20b360: CRASHLOGGER_PDB(59818@2026.10.24)
// prefix, minimumAsyncPacketSize, asyncSupported: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "LocationTree_ed13b0.h"

namespace BSResource
{
    // A location backed by loose files. The shared LooseFileLocation has a plain character pointer for the
    // prefix and no destructor; here the prefix is the pooled string that the destructor releases.
    class LooseFileLocation_20b360 : public Location
    {
    public:
        ~LooseFileLocation_20b360() override;  // compared: 0x20b1e0, and 0x20b360 (scalar deleting destructor)

        BSFixedString prefix;                  // 10
        std::uint32_t minimumAsyncPacketSize;  // 18
        bool          asyncSupported;          // 1C
    };
    static_assert(offsetof(LooseFileLocation_20b360, prefix) == 0x10, "LooseFileLocation_20b360::prefix offset");
    static_assert(sizeof(LooseFileLocation_20b360) == 0x20, "LooseFileLocation_20b360 size");
}

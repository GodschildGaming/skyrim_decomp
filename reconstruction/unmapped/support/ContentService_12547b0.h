// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods, bnet::Mods::UpdateContentStatusToUploadsComplete, bnet::Mods::SubmitMarketplaceContent: CRASHLOGGER_PDB(59818@2026.10.24); the parameter is from the call
// ContentService_12547b0, UpdateStatus, Submit, Result, kNotReady, kNotStarted, started, ready, mods, unk00, unk0B, a_content, a_other: GUESS(low)
// ContentRequest_12547b0, unk04, unk08, unk10, unk18, unk20: GUESS(low); the argument by size and copy functions only
#pragma once

#include <cstddef>
#include <cstdint>

// What a request hands over. The merged Capture584b00 is copied by the same function; only the size and the copy
// functions matter here, so its strings are not declared.
class ContentRequest_12547b0
{
public:
    ContentRequest_12547b0(const ContentRequest_12547b0& a_other);  // callee at 0x584b00
    ~ContentRequest_12547b0();                                      // callee at 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(ContentRequest_12547b0) == 0x28, "ContentRequest_12547b0 size");

namespace bnet
{
    // No data members: partial view of bnet::Mods.
    class Mods
    {
    public:
        std::int32_t UpdateContentStatusToUploadsComplete(ContentRequest_12547b0 a_content);  // callee at 0x12c6070
        std::int32_t SubmitMarketplaceContent(ContentRequest_12547b0 a_content);              // callee at 0x12c6280
    };
}

// Passes requests on to the content part of the network library once that is up.
class ContentService_12547b0
{
public:
    enum Result : std::int32_t
    {
        kNotReady = 3,
        kNotStarted = 4
    };

    std::int32_t UpdateStatus(ContentRequest_12547b0 a_content);  // compared: 0x12547b0
    std::int32_t Submit(ContentRequest_12547b0 a_content);        // compared: 0x1254820

    std::uint8_t unk00[9];     // 00
    bool         started;      // 09
    bool         ready;        // 0A
    std::uint8_t unk0B[0xD5];  // 0B
    bnet::Mods*  mods;         // E0
};
static_assert(offsetof(ContentService_12547b0, mods) == 0xE0, "mods offset");

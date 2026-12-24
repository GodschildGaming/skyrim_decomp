// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: adapted from the matched twin 0x4a1070 (reconstruction/skyrim/ai/TESPatrolPackageData_4a1070.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerkEntry: EXE_RTTI; the stored table is this class's own
// BGSPerkEntry::BGSPerkEntry, BGSPerkEntry::~BGSPerkEntry: EXE_RTTI; a constructor and a destructor take their class name
// BGSPerkEntry::Header, BGSPerkEntry::header, Header::rank, Header::priority, Header::unk2, Header::unk4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged BGSPerkEntry.h has no data members and no constructor, so this unit declares the class with both.
class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t  rank;      // 0
        std::uint8_t  priority;  // 1
        std::uint16_t unk2;      // 2
        std::uint32_t unk4;      // 4
    };

    BGSPerkEntry();           // compared: 0x395930
    virtual ~BGSPerkEntry();  // 00

    Header header;  // 08
};
static_assert(offsetof(BGSPerkEntry, header) == 0x08, "BGSPerkEntry::header offset");
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

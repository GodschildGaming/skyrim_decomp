// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Record1293d90, unk000, unk060, unk0A8, unk8C8, unk8D0: GUESS(low) STANDIN; the owner is unknown
// InlineText, HeapBlock, gGlobalAllocFn, gGlobalFreeFn: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// Three texts and two values that a function of the web service client reads into a local and copies on.
// guess: one entry of a parsed answer.
class Record1293d90
{
public:
    ~Record1293d90();  // compared: 0x1293d90

    // Longest text the image writes here: 0x3F characters.
    InlineText<char, 0x40>  unk000;  // 000
    // Longest text the image writes here: 0x27 characters.
    InlineText<char, 0x28>  unk060;  // 060
    InlineText<char, 0x800> unk0A8;  // 0A8
    std::uint64_t           unk8C8;  // 8C8
    std::uint64_t           unk8D0;  // 8D0
};
static_assert(offsetof(Record1293d90, unk060) == 0x60, "Record1293d90::unk060 offset");
static_assert(offsetof(Record1293d90, unk0A8) == 0xA8, "Record1293d90::unk0A8 offset");
static_assert(offsetof(Record1293d90, unk8C8) == 0x8C8, "Record1293d90::unk8C8 offset");
static_assert(offsetof(Record1293d90, unk8D0) == 0x8D0, "Record1293d90::unk8D0 offset");
static_assert(sizeof(Record1293d90) == 0x8D8, "Record1293d90 size");

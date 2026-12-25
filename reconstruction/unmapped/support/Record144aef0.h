// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; written from the pinned image listing after our unit Record1293d90 (0x1293d90), with other members.
// Record144aef0, unk00, unk30, unk60, unk68: GUESS(low) STANDIN; the owner is unknown
// InlineText, HeapBlock, gGlobalAllocFn, gGlobalFreeFn: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// Two short texts, a value and a longer text. Records of 0x380 bytes hold one at 0x160, followed by a flag that
// tells whether it is there.
class Record144aef0
{
public:
    ~Record144aef0();  // compared: 0x144aef0

    // Longest text the image writes here and at 0x30: 0xF characters.
    InlineText<char, 0x10> unk00;  // 00
    InlineText<char, 0x10> unk30;  // 30
    std::uint64_t          unk60;  // 60
    // Longest text the image writes here: 0x4F characters.
    InlineText<char, 0x50> unk68;  // 68
};
static_assert(offsetof(Record144aef0, unk30) == 0x30, "Record144aef0::unk30 offset");
static_assert(offsetof(Record144aef0, unk60) == 0x60, "Record144aef0::unk60 offset");
static_assert(offsetof(Record144aef0, unk68) == 0x68, "Record144aef0::unk68 offset");
static_assert(sizeof(Record144aef0) == 0xD8, "Record144aef0 size");

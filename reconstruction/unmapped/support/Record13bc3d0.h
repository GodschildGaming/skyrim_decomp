// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h includes NullCheckedLogForwarders.h, which took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; written from the pinned image listing after our unit Record1293d90 (0x1293d90), with other members.
// Record13bc3d0, unk00, unk08, unk68, unkC0: GUESS(low) STANDIN; the owner is unknown; each text is as long as the space before the next member allows
// InlineText, HeapBlock, gGlobalAllocFn, gGlobalFreeFn: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// A value and three texts, the last part of a larger record that a service request allocates.
class Record13bc3d0
{
public:
    ~Record13bc3d0();  // compared: 0x13bc3d0

    std::uint32_t          unk00;  // 00
    InlineText<char, 0x40> unk08;  // 08
    InlineText<char, 0x38> unk68;  // 68
    InlineText<char, 0x28> unkC0;  // C0
};
static_assert(offsetof(Record13bc3d0, unk08) == 0x8, "Record13bc3d0::unk08 offset");
static_assert(offsetof(Record13bc3d0, unk68) == 0x68, "Record13bc3d0::unk68 offset");
static_assert(offsetof(Record13bc3d0, unkC0) == 0xC0, "Record13bc3d0::unkC0 offset");
static_assert(sizeof(Record13bc3d0) == 0x108, "Record13bc3d0 size");

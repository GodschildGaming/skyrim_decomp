// Source exposure: mixed (pinned image listing; image RTTI; CommonLibSSE-NG).
// Code origin: adapted from twins, 0xcea710; class, offsets and types follow each compared listing.
// Adapted bodies: both functions, from their twin 0xcea710 (bscore/BSSmallBlockAllocator)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemorySource_10e2a80: STANDIN GUESS(low); a view of bhkThreadMemorySource with the members used here. Its heap interface at 0x08 has the same address test in slot 0A (0x10e2640)
// bhkThreadMemorySource_10e2a80::IsInAddressSpace, ::IsInBlockPageRange: GUESS(low)
// bhkThreadMemorySource_10e2a80::allocBase, ::blockPageCommit, ::addressSpaceEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk80, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../generated/crashlogger_pdb/types/hkMemoryAllocator.h"

// The merged bhkThreadMemorySource (bhkThreadMemorySource.h) keeps every member after its first base as unnamed bytes.
class bhkThreadMemorySource_10e2a80 : public hkMemoryAllocator
{
public:
    bool IsInAddressSpace(const void* a_block) const;    // compared: 0x10e2a80
    bool IsInBlockPageRange(const void* a_block) const;  // compared: 0x10e2aa0

    std::uint8_t unk08[0x70];      // 08
    char*        allocBase;        // 78
    std::uint8_t unk80[0x18];      // 80
    char*        blockPageCommit;  // 98
    char*        addressSpaceEnd;  // A0
};
static_assert(offsetof(bhkThreadMemorySource_10e2a80, allocBase) == 0x78, "allocBase offset");
static_assert(offsetof(bhkThreadMemorySource_10e2a80, blockPageCommit) == 0x98, "blockPageCommit offset");
static_assert(offsetof(bhkThreadMemorySource_10e2a80, addressSpaceEnd) == 0xA0, "addressSpaceEnd offset");

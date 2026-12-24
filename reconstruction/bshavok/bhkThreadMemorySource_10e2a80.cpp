// Source exposure: mixed (pinned image listing; image RTTI; CommonLibSSE-NG).
// Code origin: adapted from twins, 0xcea710; class, offsets and types follow each compared listing.
// Adapted bodies: both functions, from their twin 0xcea710 (bscore/BSSmallBlockAllocator)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10e2a80 bhkThreadMemorySource_10e2a80::IsInAddressSpace
// 0x10e2aa0 bhkThreadMemorySource_10e2a80::IsInBlockPageRange
// CI hash: 0x10e2a80 ?IsInAddressSpace@bhkThreadMemorySource_10e2a80@@QEBA_NPEBX@Z
// CI hash: 0x10e2aa0 ?IsInBlockPageRange@bhkThreadMemorySource_10e2a80@@QEBA_NPEBX@Z
#include "bhkThreadMemorySource_10e2a80.h"

// Reports whether the address lies between the start and the end of the address space of this source.
bool bhkThreadMemorySource_10e2a80::IsInAddressSpace(const void* a_block) const
{
    const char* block = static_cast<const char*>(a_block);
    return block >= allocBase && block < addressSpaceEnd;
}

// Reports whether the address lies between the block page commit position and the end of the address space.
bool bhkThreadMemorySource_10e2a80::IsInBlockPageRange(const void* a_block) const
{
    const char* block = static_cast<const char*>(a_block);
    return block >= blockPageCommit && block < addressSpaceEnd;
}

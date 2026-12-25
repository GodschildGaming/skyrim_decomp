// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkLifoAllocator: EXE_RTTI STANDIN; only what these functions need is declared
// hkLifoAllocator::BufRealloc: CRASHLOGGER_PDB(59818@2026.10.24)
// MemMove, unk08, current, end: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void MemMove(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaaa8a0

class hkLifoAllocator : public hkMemoryAllocator
{
public:
    virtual void* BufRealloc(void* a_old, std::int32_t a_oldNumBytes, std::int32_t& a_numBytes);

    std::uint8_t unk08[0x10];  // 08
    char*        current;      // 18
    char*        end;          // 20
};

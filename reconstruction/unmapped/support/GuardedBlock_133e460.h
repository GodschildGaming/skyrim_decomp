// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GuardedBlock_133e460, unk00, lock, unk30, block: GUESS(low) STANDIN; partial view
// HeapBlock, Mutex12ed460: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Mutex12ed460.h"
#include "ServiceRequest.h"

// A block of memory with a lock.
class GuardedBlock_133e460
{
public:
    ~GuardedBlock_133e460();

    std::uint64_t           unk00;     // 00
    Mutex12ed460            lock;      // 08
    std::uint64_t           unk30[3];  // 30
    HeapBlock<std::uint8_t> block;     // 48
};
static_assert(offsetof(GuardedBlock_133e460, block) == 0x48, "GuardedBlock_133e460::block offset");

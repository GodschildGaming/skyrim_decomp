// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ProxyJob_14256d0, unk018, unk040, result, proxy, finished: GUESS(low) STANDIN
// PrimaryBase130a390: GUESS(low) STANDIN; declared in the included header
// OperationProxy12ed8d0, IsRunning12ed8d0, GetResult12ed840: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"
#include "OperationProxy12ed8d0.h"

// A job that waits for an operation that runs elsewhere and keeps its result.
class ProxyJob_14256d0 : public PrimaryBase130a390
{
public:
    void Slot03() override;  // 03

    std::uint8_t          unk018[0x20];   // 018
    std::uint64_t         result;         // 038
    std::uint8_t          unk040[0x2F8];  // 040
    OperationProxy12ed8d0 proxy;          // 338
    bool                  finished;       // 360
};
static_assert(offsetof(ProxyJob_14256d0, result) == 0x38, "ProxyJob_14256d0::result offset");
static_assert(offsetof(ProxyJob_14256d0, finished) == 0x360, "ProxyJob_14256d0::finished offset");

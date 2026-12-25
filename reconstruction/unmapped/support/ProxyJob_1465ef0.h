// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ProxyJob_1465ef0, unk018, proxy: GUESS(low) STANDIN
// PrimaryBase130a390: GUESS(low) STANDIN; declared in the included header
// OperationProxy12ed8d0, IsRunning12ed8d0, GetResult12ed840: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"
#include "OperationProxy12ed8d0.h"

// A job that waits for an operation that runs elsewhere.
class ProxyJob_1465ef0 : public PrimaryBase130a390
{
public:
    bool Slot06() override;  // 06

    std::uint8_t          unk018[0x150];  // 018
    OperationProxy12ed8d0 proxy;          // 168
};
static_assert(offsetof(ProxyJob_1465ef0, proxy) == 0x168, "ProxyJob_1465ef0::proxy offset");

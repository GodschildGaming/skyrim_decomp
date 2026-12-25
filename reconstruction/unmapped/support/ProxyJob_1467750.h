// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ProxyJob_1467750, unk28, proxy: GUESS(low) STANDIN
// PrimaryBase130a390: GUESS(low) STANDIN; declared in the included header
// AsyncOperationProxy, AsyncOperationProxy::vfunc_1, bnet::impl::AsyncOperation: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"
#include "OperationProxy12ed8d0.h"

// A job that waits for an operation that runs elsewhere, and is an operation itself.
class ProxyJob_1467750 : public PrimaryBase130a390, public bnet::impl::AsyncOperation
{
public:
    float AsyncSlot01() override;  // for the base at 0x18

    std::uint8_t          unk28[0x40];  // 28
    OperationProxy12ed8d0 proxy;        // 68
};
static_assert(offsetof(ProxyJob_1467750, proxy) == 0x68, "ProxyJob_1467750::proxy offset");

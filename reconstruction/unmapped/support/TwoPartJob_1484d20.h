// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TwoPartJob_1484d20, unk130, finishedPart, unk214, proxy: GUESS(low) STANDIN
// BufferedComposite130a390: GUESS(low) STANDIN; declared in the included header
// AsyncOperationProxy, AsyncOperationProxy::vfunc_1, bnet::impl::AsyncOperation: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"
#include "OperationProxy12ed8d0.h"

// A job made of others whose second half is an operation that runs elsewhere.
class TwoPartJob_1484d20 : public BufferedComposite130a390, public bnet::impl::AsyncOperation
{
public:
    float AsyncSlot01() override;  // for the base at 0x120

    std::uint8_t          unk130[0xE0];  // 130
    float                 finishedPart;  // 210, the progress that is already certain
    std::uint32_t         unk214;        // 214
    OperationProxy12ed8d0 proxy;         // 218
};
static_assert(offsetof(TwoPartJob_1484d20, finishedPart) == 0x210, "TwoPartJob_1484d20::finishedPart offset");
static_assert(offsetof(TwoPartJob_1484d20, proxy) == 0x218, "TwoPartJob_1484d20::proxy offset");

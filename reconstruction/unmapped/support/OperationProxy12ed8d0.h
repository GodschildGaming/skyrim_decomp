// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OperationProxy12ed8d0, IsRunning12ed8d0, GetResult12ed840, unk18: GUESS(low) STANDIN
// AsyncOperationProxy, AsyncOperationProxy::vfunc_1: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "AsyncOperationProxy_12ed7e0.h"

// Stands for an operation that runs elsewhere. The merged AsyncOperationProxy ends with the first of its members.
class OperationProxy12ed8d0 : public AsyncOperationProxy
{
public:
    // guess: true while the operation has not finished.
    bool IsRunning12ed8d0() const;  // callee at 0x12ed8d0

    // guess: the result of the finished operation; one fixed number while it still runs.
    std::uint64_t GetResult12ed840() const;  // callee at 0x12ed840

    std::uint8_t unk18[0x10];  // 18
};
static_assert(sizeof(OperationProxy12ed8d0) == 0x28, "OperationProxy12ed8d0 size");

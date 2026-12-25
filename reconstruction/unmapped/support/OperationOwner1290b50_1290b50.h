// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OperationOwner1290b50, OperationOwner1290b50::~OperationOwner1290b50, OperationOwner1290b50::handle, OperationOwner1290b50::unk10: GUESS(low) STANDIN; views of the merged AsyncOperationHandle (0x1290b50) and CombatTargetReservationEntry (0x13868d0), whose headers declare the destructors and keep the members as plain bytes
// Operation1290b50, Operation1290b50::Detach, Operation1290b50::Slot00, Operation1290b50::Slot01, Operation1290b50::Slot02, Operation1290b50::Slot03: GUESS(low) STANDIN; virtual slots whose names are unknown
// OperationHandle1309010, Operation1309010: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "OperationHandle1309010.h"

// The operation that the first of the two owners refers to.
class Operation1290b50
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    // Called on the operation when a handle lets go of it; what it does is not known.
    virtual void Detach();  // 04
};

// Owns a handle to an operation and lets go of it when it is destroyed.
template <class Operation>
class OperationOwner1290b50
{
public:
    // Lets go of the operation and of the state it shares with other handles.
    ~OperationOwner1290b50()
    {
        handle.Clear();
    }

    OperationHandle1309010<Operation> handle;  // 00
    std::uint64_t                     unk10;   // 10, not touched here
};
static_assert(offsetof(OperationOwner1290b50<Operation1290b50>, unk10) == 0x10, "unk10 offset");
static_assert(sizeof(OperationOwner1290b50<Operation1290b50>) == 0x18, "size from the merged AsyncOperationHandle");

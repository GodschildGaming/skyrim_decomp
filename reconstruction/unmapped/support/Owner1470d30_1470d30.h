// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/OwnedOperation_1422230.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; the body follows repository unit 0x14333f0, which does the same for another operation.
// Owner1470d30, Function1470d30, unk18, part, a_owner, expected: GUESS(low) STANDIN; the class is not identified, only what the code uses is declared
// Operation, Start, owner, isStarted, OperationPart: from unmapped/support/OwnedOperation_1422230.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "OwnedOperation_1422230.h"

// guess: an operation with a part that is told the owner before the operation itself takes it.
class Owner1470d30 : public Operation
{
public:
    // Does nothing when the operation already has an owner. Otherwise it tells the part the new owner and then sets it here,
    // unless another owner came first; setting it starts the operation if nothing else has.
    virtual void Function1470d30(void* a_owner);  // 05, compared: 0x1470d30

    std::uint64_t unk18[43];  // 018; nothing here touches this gap
    OperationPart<17>* part;  // 170
};
static_assert(offsetof(Owner1470d30, part) == 0x170, "Owner1470d30::part offset");
static_assert(offsetof(OperationPart<17>, owner) == 0x88, "the part keeps its owner at 0x88");

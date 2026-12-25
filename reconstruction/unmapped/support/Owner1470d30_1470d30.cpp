// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/OwnedOperation_1422230.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; the body follows repository unit 0x14333f0, which does the same for another operation.
// 0x1470d30 Owner1470d30::Function1470d30
// Adapted bodies: Owner1470d30::Function1470d30, after Function14333f0, from repository unit 0x14333f0
// CI hash: 0x1470d30 ?Function1470d30@Owner1470d30@@UEAAXPEAX@Z
#include "Owner1470d30_1470d30.h"

// Does nothing when the operation already has an owner. Otherwise it tells the part the new owner and then sets it here,
// unless another owner came first; setting it starts the operation if nothing else has.
void Owner1470d30::Function1470d30(void* a_owner)
{
    if (owner.load(std::memory_order_relaxed) != nullptr) {
        return;
    }
    part->owner = a_owner;
    void* expected = nullptr;
    if (!owner.compare_exchange_strong(expected, a_owner)) {
        return;
    }
    if (!isStarted.exchange(true)) {
        Start();
    }
}

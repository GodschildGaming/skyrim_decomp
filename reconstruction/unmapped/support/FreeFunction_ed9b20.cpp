// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed9b20 Functioned9b20
// CI hash: 0xed9b20 ?Functioned9b20@@YAHPEAPEAUDevice_ed9b20@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_ed9b20.h"

// Run both transfer phases and cancel the operation on a transfer or advance error.
int Functioned9b20(Device_ed9b20** slot, void* input)
{
    unsigned long long progress = 0;
// Set the active bit before beginning.
    auto* device = *slot;
    long previous;
    do {
        previous = device->flags_ed9b20;
// Preserve concurrent flag changes.
    } while (_InterlockedCompareExchange(&device->flags_ed9b20, previous | 8, previous) != previous);
    int status = device->ops_ed9b20->begin_ed9b20(device);
    if (!status) {
        status = (*slot)->ops_ed9b20->transfer_ed9b20(*slot, input, 0, &progress);
        if (!status)
            status = (*slot)->ops_ed9b20->advance_ed9b20(*slot);
        if (!status)
            status = (*slot)->ops_ed9b20->transfer_ed9b20(*slot, nullptr, 0, &progress);
        if (status) {
// Clear operation flags before cancellation.
            device = *slot;
            do {
                previous = device->flags_ed9b20;
// Preserve unrelated concurrent updates.
            } while (_InterlockedCompareExchange(&device->flags_ed9b20, previous & ~14L, previous) != previous);
            device->ops_ed9b20->cancel_ed9b20(device);
        }
    }
    return status;
}

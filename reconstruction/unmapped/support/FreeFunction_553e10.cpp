// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x553e10 Function553e10
// Adapted bodies: none.
#include "FreeFunction_553e10.h"

// Apply the operation to a borrowed item and notify the provider on success.
bool Function553e10(Provider553e10* provider, void* argument)
{
    bool success = false;
    Lease553e10 lease{nullptr};
    if (provider->methods->acquire(provider, &lease.item)) {
        success = Apply553e10(lease.item, argument);
        if (success) {
            provider->methods->notify(provider);
        }
    }
    return success;
}

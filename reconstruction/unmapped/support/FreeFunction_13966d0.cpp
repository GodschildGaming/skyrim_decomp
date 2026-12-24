// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13966d0 Function13966d0
// Adapted bodies: none.
#include "FreeFunction_13966d0.h"

// Check for a missing status or an enabled status that is still pending.
bool Function13966d0(const Holder13966d0* holder)
{
    auto status = std::atomic_load(&holder->status13966d0);
    return !status || (status->enabled13966d0 && !status->ready13966d0);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12904a0 Function12904a0
// Adapted bodies: none.
#include "FreeFunction_12904a0.h"

// Query the acquired object unless it is the sentinel.
bool Function12904a0(void* source)
{
    auto handle = Acquire12904a0(source);
    return handle.get() == sentinel12904a0 ? false : Query12904a0(handle.get());
}

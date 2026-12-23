// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138dbf0 Sink138dbf0::Function138dbf0
// CI hash: 0x138dbf0 ?Function138dbf0@Sink138dbf0@@QEAA?AUResult138dbf0@@$$QEAUPair138dbf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_138dbf0.h"

// Preserve a null item when selecting its payload.
static inline char* Payload138dbf0(Item138dbf0* item)
{
    return item ? &item->payload : nullptr;
}

// Build the result from the optional payload before transferring ownership to the sink.
Result138dbf0 Sink138dbf0::Function138dbf0(Pair138dbf0&& input)
{
    Result138dbf0 result(Payload138dbf0(input.item));
    consume(static_cast<Pair138dbf0&&>(input));
    return result;
}

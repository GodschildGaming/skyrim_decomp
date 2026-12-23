// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13ceb90 Function13ceb90
// Adapted bodies: none.
#include "FreeFunction_13ceb90.h"

// Construct a range and roll back completed elements if construction fails.
Item13ceb90* Function13ceb90(const Item13ceb90* first, const Item13ceb90* last, Item13ceb90* output, void* allocator)
{
    Guard13ceb90 guard(output, allocator);
    for (; first != last; ++first) {
        construct13ceb90(allocator, guard.current, first);
        ++guard.current;
    }
    guard.begin = guard.current;
    return guard.current;
}

// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc506d0 Ownerc506d0::ReadCount
// CI hash: 0xc506d0 ?ReadCount@Ownerc506d0@@SAHEPEAPEAE@Z
// Adapted bodies: none.
#include "Ownerc506d0_c506d0.h"

// When one of the upper four flags is set, hands the cursor to the callee, takes the 16-bit count that then ends
// at the cursor, and moves the cursor over the 8-bit number that follows and over as many bytes as that number, the
// count and kFixedLength add up to. Returns the count, or kNoCount when none of those flags is set.
std::int32_t Ownerc506d0::ReadCount(std::uint8_t a_flags, std::uint8_t** a_cursor)
{
    if (a_flags & kCountedMask) {
        Calleec505b0(kCountSize, a_cursor);
        std::uint8_t* data = *a_cursor;
        const std::uint16_t count = reinterpret_cast<const std::uint16_t*>(data)[-1];
        const std::int32_t length = *data + kFixedLength + count;
        *a_cursor = data + 1 + length;
        return count;
    }
    return kNoCount;
}

// Source exposure: mixed (leaves/FixedArgumentContinuation.h from the repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd79970 Ownerd79970::ReadBitd79970
// Adapted bodies: none.
// CI hash: 0xd79970 ?ReadBitd79970@Ownerd79970@@QEAAIXZ
#include "Ownerd79970_d79970.h"
#include "../../leaves/FixedArgumentContinuation.h"

// Reads one bit, most significant first, from a byte-wise buffer. When no bits are left in the current
// byte, it takes the next byte (calling the function at 0xd78540 first when none is available).
std::uint32_t Ownerd79970::ReadBitd79970()
{
    std::uint32_t bit;
    if (bitsLeft == 0) {
        // NOTE: original stores the zero count again before refilling.
        bitsLeft = 0;
        if (static_cast<std::int32_t>(readEnd - readPos) < 1) {
            FixedArgumentTargetd78540(this, 1u);
        }
        const std::uint32_t next = buffer[readPos];
        readPos = readPos + 1;
        bit = next >> 7;
        bitsLeft = 7;
        curByte = static_cast<std::uint8_t>(next & 0x7f);
    } else {
        const std::uint32_t cur = curByte;
        bitsLeft = static_cast<std::uint8_t>(bitsLeft - 1);
        bit = cur >> bitsLeft;
        curByte = static_cast<std::uint8_t>(cur & ((1 << bitsLeft) - 1));
    }
    return bit;
}

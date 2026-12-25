// Source exposure: mixed (the pinned image listing; the callee's declaration from the included leaves/FixedArgumentContinuation.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd79a00 Ownerd79a00::Functiond79a00
// Adapted bodies: none.
// CI hash: 0xd79a00 ?Functiond79a00@Ownerd79a00@@QEAAIH@Z
#include "Ownerd79a00_d79a00.h"

// Reads the given number of bits, most significant first, and returns them as one number. While bits are still
// wanted: when the current byte has bits left and no more of them than are wanted, all of them are taken; when
// it has more, the wanted number is taken from the top of those bits and the rest is kept; when it has none, the
// next byte is read (see ReadAlignedByte) and counted as holding 8 bits. Nothing is read, and zero is returned,
// when the count is not above zero.
std::uint32_t Ownerd79a00::Functiond79a00(std::int32_t a_count)
{
    std::uint32_t result = 0;
    while (a_count > 0) {
        if (bitsLeft != 0) {
            if (a_count >= bitsLeft) {
                a_count -= bitsLeft;
                result |= current << a_count;
                bitsLeft = 0;
            } else {
                const std::int32_t remaining = bitsLeft - a_count;
                a_count = 0;
                result |= current >> remaining;
                current &= (1 << remaining) - 1;
                bitsLeft = remaining;
            }
        } else {
            current = ReadAlignedByte();
            bitsLeft = kBitsPerByte;
        }
    }
    return result;
}

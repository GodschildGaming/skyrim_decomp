// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd0af60 Ownerd0af60::Functiond0af60
// CI hash: 0xd0af60 ?Functiond0af60@Ownerd0af60@@SAPEADHPEAD_K@Z
// Adapted bodies: none.
#include "Ownerd0af60_d0af60.h"

namespace
{
    constexpr std::uint32_t kRadix = 10;
    constexpr char kDigitZero = '0';
    constexpr char kMinusSign = '-';
}

// Writes the decimal digits of the value into the end of the buffer, ending with a terminating zero at
// index a_size - 1, and returns the address of the first character written. Stops when the buffer is
// full. A leading minus sign is written for a negative value unless the digits stopped because the
// buffer was full.
char* Ownerd0af60::Functiond0af60(std::int32_t a_value, char* a_buffer, std::uint64_t a_size)
{
    std::uint64_t last = a_size - 1;
    char* end = a_buffer + last;
    *end = 0;
    std::uint32_t number = a_value < 0 ? -a_value : a_value;
    std::uint32_t used = 0;
    if (last != 0) {
        do {
            --end;
            *end = static_cast<char>(number % kRadix + kDigitZero);
            number /= kRadix;
            if (number == 0) {
                break;
            }
            ++used;
        } while (used < last);
    }
    // NOTE: original writes the sign one byte before the buffer when the digits fill all a_size - 1 places, and
    // negates the value as an int above, which overflows for the smallest int.
    if (used < last && a_value < 0) {
        --end;
        *end = kMinusSign;
    }
    return end;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe36f70 Functione36f70
// Adapted bodies: none.
#include "FreeFunction_e36f70.h"

// Parse a nonempty span of hexadecimal digits, leaving the output untouched on failure.
bool Functione36f70(unsigned* result, const wchar_t* text, std::uint64_t length)
{
    if (!length)
        return false;

    unsigned value = 0;
    for (std::uint64_t i = 0; i < length; ++i, ++text) {
        if (!IsHex_e36f70(*text))
            return false;
        value <<= 4;
        wchar_t digit = Lower_e36f70(*text);
        if (digit >= '0' && digit <= '9')
            value |= digit & 15;
        else if (digit >= 'a' && digit <= 'f')
            value |= ((digit - 1) & 15) + 10;
    }
    *result = value;
    return true;
}

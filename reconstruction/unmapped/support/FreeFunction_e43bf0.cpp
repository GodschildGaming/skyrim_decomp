// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe43bf0 Functione43bf0
// Adapted bodies: none.
#include "FreeFunction_e43bf0.h"

// Parse an optional sign and decimal digits, leaving the output unchanged on failure.
bool Functione43bf0(int* result, const wchar_t* text, std::size_t length)
{
    if (!length)
        return false;

    unsigned value = 0;
    int sign = 1;
    if (*text == L'-') {
        sign = -1;
        ++text;
        --length;
    } else if (*text == L'+') {
        ++text;
        --length;
    }

    for (std::size_t i = 0; i < length; ++i, ++text) {
        if (!IsDigit_e43bf0(*text))
            return false;
        value = value * 10 + *text - L'0';
    }
    *result = static_cast<int>(value * sign);
    return true;
}

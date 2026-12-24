// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x34c430 Function34c430
// Adapted bodies: none.
#include "FreeFunction_34c430.h"

// Pack up to eight digits, accepting punctuation from star through question mark.
unsigned Function34c430(const char* input)
{
    unsigned digits[10];
    int count = 0;
    for (int i = 0; i < 8; ++i) {
        char ch = input[i];
        if (!ch)
            break;
        if (ch >= '*' && ch <= '?')
            digits[i] = ch & 15;
        else if ((ch >= 'a' && ch <= 'f') || (ch >= 'A' && ch <= 'F'))
            digits[i] = (ch & 15) + 9;
        else
            break;
        ++count;
    }

    unsigned value = 0;
    int position = count - 1;
    for (int i = 0; i < count; ++i)
        value |= digits[i] << (position-- << 2);
    return value;
}

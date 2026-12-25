// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd4c9c0 Functiond4c9c0
// Adapted bodies: none.
#include "FreeFunction_d4c9c0.h"

// Parse a decimal level index from bare digits or a "_level" prefix.
std::int32_t Functiond4c9c0(const char* a_text, char** a_endPtr, bool a_caseSensitive)
{
    char* endFirst;
    char* endSecond;

    if (a_text[0] >= '0' && a_text[0] <= '9')
    {
        endFirst = nullptr;
        const std::int32_t value = ParseIntd4c9c0(a_text, &endFirst, 10);
        *a_endPtr = endFirst;
        return value;
    }

    if (a_text[0] == '_')
    {
        if (a_caseSensitive)
        {
            if (a_text[1] != 'l' || a_text[2] != 'e' || a_text[3] != 'v' ||
                a_text[4] != 'e' || a_text[5] != 'l')
            {
                return -1;
            }
        }
        else
        {
            if ((a_text[1] != 'l' && a_text[1] != 'L') ||
                (a_text[2] != 'e' && a_text[2] != 'E') ||
                (a_text[3] != 'v' && a_text[3] != 'V') ||
                (a_text[4] != 'e' && a_text[4] != 'E') ||
                (a_text[5] != 'l' && a_text[5] != 'L'))
            {
                return -1;
            }
        }

        a_text += 6;
        if (a_text[0] >= '0' && a_text[0] <= '9')
        {
            endSecond = nullptr;
            const std::int32_t value = ParseIntd4c9c0(a_text, &endSecond, 10);
            *a_endPtr = endSecond;
            return value;
        }
    }

    return -1;
}

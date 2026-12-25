// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475b60 Function1475b60
// Adapted bodies: none.
#include "FreeFunction_1475b60.h"

// Parse a signed decimal and return the first unconsumed character.
const char* Function1475b60(const char* text, double* result)
{
    double sign = 1.0;
    if (*text == '-') {
        sign = -1.0;
        ++text;
    } else if (*text == '+') {
        ++text;
    }

    double value = 0.0;
    while (*text >= '0' && *text <= '9') {
        value = (*text++ - '0') + value * 10.0;
    }
    if (*text == '.') {
        ++text;
        double divisor = 10.0;
        while (*text >= '0' && *text <= '9') {
            value += (*text++ - '0') / divisor;
            divisor *= 10.0;
        }
    }
    *result = value * sign;
    return text;
}

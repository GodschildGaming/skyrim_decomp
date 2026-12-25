// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc2530 Functionfc2530
// Adapted bodies: none.
#include "FreeFunction_fc2530.h"

// Compute the encoded size of the first format item, including the string terminator.
unsigned Functionfc2530(const Argument_fc2530* argument)
{
    unsigned size = 0;
    if (argument->format) {
        switch (*argument->format) {
        case 'b':
        case 'c':
        case 'h':
            size = 1;
            break;
        case 'a':
        case 'f':
        case 'i':
        case 'r':
        case 'u':
            size = 4;
            break;
        case 'S':
        case 's':
            if (argument->text)
                size = static_cast<unsigned>(std::strlen(argument->text)) + 1;
            break;
        }
    }
    return size;
}

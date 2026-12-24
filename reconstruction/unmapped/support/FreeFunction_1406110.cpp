// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1406110 Function1406110
// Adapted bodies: none.
#include "FreeFunction_1406110.h"

// Append safe characters directly and escape other bytes as two hex digits.
void Function1406110(const char* input, Output_1406110* output)
{
    if (!input)
        return;

    for (; *input; ++input) {
        if (IsSafe_1406110(static_cast<unsigned char>(*input))) {
            Append_1406110(output, input, 1);
        } else {
            Append_1406110(output, Escape_1406110, 1);
            const auto value = *input;
            Append_1406110(output, Digits_1406110 + (static_cast<unsigned char>(value) >> 4), 1);
            Append_1406110(output, Digits_1406110 + (value & 15), 1);
        }
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0ccd0 Functiond0ccd0
// Adapted bodies: none.
#include "FreeFunction_d0ccd0.h"

// Replace the first value with the quotient, handling zero divisors separately.
void Functiond0ccd0(Valued0ccd0* value, void* context, Valued0ccd0* divisor)
{
    double result = convertd0ccd0(value, context);
    double denominator = convertd0ccd0(divisor, context);
    if (denominator == 0.0) {
        if (result == 0.0)
            result = indeterminated0ccd0();
        else if (result >= 0.0)
            result = positiveLimitd0ccd0();
        else
            result = negativeLimitd0ccd0();
    } else {
        result /= denominator;
    }
    if (value->kind >= 5)
        released0ccd0(value);
    value->kind = 3;
    value->number = result;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc4ef0 Functiondc4ef0
// Adapted bodies: none.
#include "FreeFunction_dc4ef0.h"

// Evaluate the optional first argument and replace the previous result with a number.
void Functiondc4ef0(Framedc4ef0* frame)
{
    auto* result = frame->result;
    Cleardc4ef0(result);
    result->kind = 0;

    auto* target = Lookupdc4ef0(frame->context);
    int input = frame->count >= 1 ? Convertdc4ef0(Argumentdc4ef0(frame, 0), frame->context) : 0;
    double number = Evaluatedc4ef0(target, input);

    result = frame->result;
    if (result->kind >= 5)
        Cleardc4ef0(result);
    result->payload = number;
    result->kind = 3;
}

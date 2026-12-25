// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc4540 Functiondc4540
// Adapted bodies: none.
#include "FreeFunction_dc4540.h"

// Convert three frame arguments and forward them to the context receiver.
void Functiondc4540(Framedc4540* frame)
{
    auto* receiver = getReceiverdc4540(frame->context);
    int value = static_cast<int>(numberdc4540(argumentdc4540(frame, 1), frame->context));
    int index = integerdc4540(argumentdc4540(frame, 2), frame->context);
    dispatchdc4540(receiver, objectdc4540(argumentdc4540(frame, 0), frame->context), index, value);
}

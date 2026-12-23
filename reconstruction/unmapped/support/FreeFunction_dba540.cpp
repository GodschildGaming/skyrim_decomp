// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdba540 Functiondba540
// Adapted bodies: none.

#include "FreeFunction_dba540.h"

// Return the year relative to 1900 after validating the receiver.
void Functiondba540(Contextdba540* context)
{
    if (!checkdba540(context, 35))
        return faildba540(context, messagedba540, 0, 0);

    auto full = static_cast<Datedba540*>(context->getDate());
// BUG: A missing receiver leaves a low invalid address for the year read.
    context->result->setNumber(full->relativeYear());
}

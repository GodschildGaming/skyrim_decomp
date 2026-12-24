// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11843b0 Function11843b0
// Adapted bodies: none.
#include "FreeFunction_11843b0.h"

// Submit nonempty results and release the temporary buffer.
void Function11843b0(Owner_11843b0* owner, void* first, void* second)
{
    Prepare_11843b0(owner->context, first, second);
    Buffer_11843b0 buffer(owner->context->allocator);
    Fill_11843b0(owner->destination, first, second, nullptr, &buffer, nullptr, nullptr, nullptr);
    if (buffer.count > 0) {
        Submit_11843b0(owner->destination, owner->context, &buffer);
    }
    Release_11843b0(&buffer);
}

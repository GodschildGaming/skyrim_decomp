// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x762f00 Function762f00
// Adapted bodies: none.
#include "FreeFunction_762f00.h"

// Clear the status and select an update based on the acquired object's state.
void Function762f00()
{
    status762f00 = 0;
    Holder762f00 holder{};
    Acquire762f00(source762f00, &holder);
    if (auto object = holder.object) {
        unsigned state = object->state & 0x1c0000;
        if (state && state != 0x140000) {
            if (object->resetRequested())
                Reset762f00(source762f00);
            else
                Update762f00(object);
        }
    }
}

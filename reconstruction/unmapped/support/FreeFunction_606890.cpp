// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x606890 Function606890
// Adapted bodies: none.
#include "FreeFunction_606890.h"

// Clear pending work and either dispatch a retry or report completion.
void Function606890(int status, int retry)
{
    if (pending606890) {
        void* pending = pending606890;
        pending606890 = nullptr;
        destroy606890(pending);
    }

    if (!status && retry) {
        Callback606890 callback;
        Callback606890 empty;
        empty.target = nullptr;
        callback.methods = methods606890;
        callback.handler = handler606890;
        callback.target = &callback;
        if (dispatch606890(manager606890, &callback, &empty))
            complete606890(false, false);
    } else {
        complete606890(true, true);
    }
}

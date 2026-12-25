// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4291e0 Function4291e0
// Adapted bodies: none.
#include "FreeFunction_4291e0.h"

// Open a nonempty path and release any partial result on failure.
int Function4291e0(const char* name, void** output, bool option, unsigned mode)
{
    int status = 1;
    if (name && *name) {
        Path4291e0 path;
        path.text = prepare4291e0(path.buffer, sizeof(path.buffer), name, suffix4291e0);
        status = open4291e0(manager4291e0, path.text, output, true, mode, &option);
        if (status != 0 && status != 6 && *output) {
            void* partial = *output;
            *output = nullptr;
            release4291e0(partial);
        }
    }
    return status;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x600430 Function600430
// Adapted bodies: none.
#include "FreeFunction_600430.h"

// Refresh the file on a generation change and process it if opening succeeds.
void Function600430()
{
    if (g_current600430 == g_previous600430)
        return;

    g_previous600430 = g_current600430;
    const char* source = GetFile600430()->path;
    auto* file = GetFile600430();
// The path copy treats a missing source as an empty path.
    if (source) {
        if (source != file->path)
            strcpy_s(file->path, sizeof(file->path), source);
    } else {
        file->path[0] = 0;
    }

    if (file->Open600430(true)) {
        file->Process600430();
        file->Close600430();
    }
    Refresh600430();
}

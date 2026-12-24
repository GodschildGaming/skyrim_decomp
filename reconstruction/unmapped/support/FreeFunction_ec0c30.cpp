// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec0c30 Functionec0c30
// CI hash: 0xec0c30 ?Functionec0c30@@YA_NPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_ec0c30.h"

// Create missing parent directories while normalizing path separators.
bool Functionec0c30(const char* path)
{
    char prefix[260];
    char* end = prefix;
    bool success = true;
    int status = 0;
    while (success) {
        char ch = *path++;
        if (!ch) {
            break;
        }
        if (ch == '/' || ch == '\\') {
            *end = 0;
// NOTE: The caller must supply a nonempty first component and a path that fits the buffer.
            if (!Exists_ec0c30(prefix) && end[-1] != ':') {
                status = Create_ec0c30(prefix);
            }
            success = status == 0 || status == 3;
            *end = g_separator_ec0c30;
        } else {
            *end = ch;
        }
        ++end;
    }
    return success;
}

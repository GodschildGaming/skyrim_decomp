// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15b8230 Function15b8230
// Adapted bodies: none.
#include "FreeFunction_15b8230.h"

// Passes its arguments on, with 1 when the target may be too small for the worst case and 0 otherwise.
int Function15b8230(void* a_stream, const char* a_source, char* a_target, int a_sourceSize, int a_targetCapacity)
{
    if (a_targetCapacity < LZ4_compressBound(a_sourceSize)) {
        return Function15b7f50(a_stream, a_source, a_target, a_sourceSize, a_targetCapacity, 1);
    }
    return Function15b7f50(a_stream, a_source, a_target, a_sourceSize, a_targetCapacity, 0);
}

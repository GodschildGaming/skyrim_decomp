// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e5ee0 Function13e5ee0
// CI hash: 0x13e5ee0 ?Function13e5ee0@@YA_NPEAUWriter13e5ee0@@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_13e5ee0.h"

// Write a nonempty item with its leading delimiter and trailing character.
bool Function13e5ee0(Writer13e5ee0* writer, const char* text)
{
    if (!text || !*text)
        return false;

    if (!writer->started) {
        writer->started = true;
        if (writer->length > 0)
            Append13e5ee0(writer, prefix13e5ee0, 1);
    } else {
        Append13e5ee0(writer, &writer->separator, 1);
    }
    WriteText13e5ee0(writer, text);
    Append13e5ee0(writer, suffix13e5ee0, 1);
    return true;
}

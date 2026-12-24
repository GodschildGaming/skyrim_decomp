// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5a4350 Function5a4350
// Adapted bodies: none.
#include "FreeFunction_5a4350.h"

// Check the opening marker and update the stream cursor on either outcome.
int Function5a4350(Stream5a4350* stream)
{
    Reader5a4350 reader;
    reader.stream = stream;
    reader.marker = 0xff;
    reader.start = Start5a4350;
    reader.read = Read5a4350;
    reader.finish = Finish5a4350;

    int success;
    if (NextMarker5a4350(&reader) != 0xd8) {
        g_message5a4350 = g_error5a4350;
        success = 0;
    } else {
        success = 1;
    }
    stream->cursor = stream->next;
    return success;
}

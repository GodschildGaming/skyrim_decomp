// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa43b40 Functiona43b40
// Adapted bodies: none.

#include "FreeFunction_a43b40.h"

// Write the base record, its field and a normalized flag byte.
bool Functiona43b40(Recorda43b40* record, Streama43b40* stream)
{
    if (!WriteBasea43b40(record, stream) || !WriteFielda43b40(stream, record->field))
        return false;

    const unsigned char flag = record->flag != 0;
    if (stream->buffered && stream->cursor) {
        if (Reservea43b40(stream, 1))
            return false;
        auto cursor = stream->cursor;
        *cursor->next = flag;
        ++cursor->next;
    } else if (stream->table->write(stream, 1, &flag)) {
        return false;
    }
    return true;
}

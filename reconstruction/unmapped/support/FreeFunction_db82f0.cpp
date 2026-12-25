// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb82f0 Functiondb82f0
// Adapted bodies: none.
#include "FreeFunction_db82f0.h"

// Flush a pending range when a destination exists and clear the pending buffer.
void Functiondb82f0(Job_db82f0* job)
{
    if (job->count < 1)
        return;

    Token_db82f0* token;
    Stream_db82f0* source = job->stream;
    Manager_db82f0* manager = Context_db82f0(job, 0);
    manager->Acquire_db82f0(&token, source, -1, false);
    Stream_db82f0* stream = job->stream;
    if (job->destination) {
        Range_db82f0 range{g_label_db82f0, job->count - 1,
            stream->index * 32 - 36 + static_cast<int>(stream->current - stream->start)};
        Send_db82f0(stream, job->destination, &token, &range);
    }
    char* buffer = job->buffer;
    Clear_db82f0(buffer);
    *buffer = 0;
    Token_db82f0* held = token;
    if (--held->refs == 0)
        Release_db82f0(held);
}

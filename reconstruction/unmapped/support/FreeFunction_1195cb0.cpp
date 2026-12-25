// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1195cb0 Function1195cb0
// Adapted bodies: none.
#include "FreeFunction_1195cb0.h"

// Rewind pending input, close the context and release the stream session.
bool Function1195cb0(Owner1195cb0* owner)
{
    auto session = owner->session;
    if (!session)
        return false;

    if (session->pending > 0) {
        auto position = session->stream->ops->position(session->stream);
        session->stream->ops->seek(session->stream, position - session->pending, 0);
        session = owner->session;
    }

    int result = closeContext1195cb0(&session->context);
    auto stream = owner->session->stream;
    stream->ops->finish(stream);
    session = owner->session;
    if (session) {
        if (session->stream)
            release1195cb0(session->stream);
        heap1195cb0->ops->freeBlock(heap1195cb0, session);
    }
    owner->session = nullptr;
    return result == 0;
}

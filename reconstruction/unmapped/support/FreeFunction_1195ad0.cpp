// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1195ad0 Function1195ad0
// Adapted bodies: none.
#include "FreeFunction_1195ad0.h"

// Rewind unread data, release the buffer and finish cleaning up its owner.
void Function1195ad0(Owner_1195ad0* owner)
{
    owner->methods_1195ad0 = table_1195ad0;
    auto* buffer = owner->buffer_1195ad0;
    if (buffer) {
        if (buffer->pending_1195ad0 > 0) {
            const auto position = buffer->stream_1195ad0->methods_1195ad0->position_1195ad0(buffer->stream_1195ad0);
            buffer->stream_1195ad0->methods_1195ad0->seek_1195ad0(buffer->stream_1195ad0, position - buffer->pending_1195ad0, 0);
        }
        clear_1195ad0(&owner->buffer_1195ad0->data_1195ad0);
        buffer = owner->buffer_1195ad0;
        if (buffer) {
            if (buffer->stream_1195ad0) {
                release_1195ad0(buffer->stream_1195ad0);
            }
            pool_1195ad0->methods_1195ad0->free_1195ad0(pool_1195ad0, buffer);
        }
    }
    finish_1195ad0(owner);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe26f20 Functione26f20
// Adapted bodies: none
#include "FreeFunction_e26f20.h"

// Advance the stream to the next block when the current block payload is exhausted.
void Functione26f20(StreamE26f20* a_stream)
{
    const std::uint16_t off = a_stream->offset20;
    std::uint8_t* blockBase = a_stream->base10 - off;
    BlockE26f20* block = static_cast<BlockE26f20*>(static_cast<void*>(blockBase));
    if (a_stream->cursor08 - (blockBase + 0x0C) >= block->size) {
        BlockE26f20* next = block->next;
        std::uint8_t* nextPayload = (next != nullptr) ? (static_cast<std::uint8_t*>(static_cast<void*>(next)) + 0x0C) : nullptr;
        a_stream->cursor08 = nextPayload;
        if (next != nullptr) {
            a_stream->base10 = nextPayload;
            std::uint8_t* nextBytes = static_cast<std::uint8_t*>(static_cast<void*>(next));
            a_stream->offset20 = static_cast<std::uint16_t>(nextPayload - nextBytes);
        }
    }
}

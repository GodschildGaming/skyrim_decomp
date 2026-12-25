// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe26710 Functione26710
// Adapted bodies: none
#include "FreeFunction_e26710.h"

// Advances a chunked byte stream cursor to the reader pointer, stepping to the next chunk if past its end.
void Functione26710(Stream_e26710* a_stream, const Reader_e26710* a_reader)
{
    if (a_reader->pos08 < a_reader->limit0C) {
        return;
    }

    std::uint8_t* ptr = a_reader->primaryPtr20;
    if (!ptr) {
        ptr = a_reader->fallbackPtr28;
    }

    const Chunk_e26710* chunk = reinterpret_cast<const Chunk_e26710*>(a_stream->base10 - a_stream->headerOff20);
    ++a_stream->counter28;
    a_stream->cursor08 = ptr;

    if (ptr - chunk->data0C >= chunk->length08) {
        Chunk_e26710* next = chunk->next00;
        std::uint8_t* nextData = next ? next->data0C : nullptr;
        a_stream->cursor08 = nextData;
        if (next) {
            a_stream->base10 = nextData;
            a_stream->headerOff20 = static_cast<std::uint16_t>(
                reinterpret_cast<std::uintptr_t>(nextData) - reinterpret_cast<std::uintptr_t>(next));
        }
    }
}

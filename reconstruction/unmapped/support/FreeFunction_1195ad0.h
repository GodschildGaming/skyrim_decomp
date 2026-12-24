// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer_1195ad0, Function1195ad0, Methods_1195ad0, Owner_1195ad0, Pool_1195ad0, Stream_1195ad0, buffer_1195ad0, clear_1195ad0, data_1195ad0, finish_1195ad0, free_1195ad0, methods_1195ad0, other_1195ad0, owner, pending_1195ad0, pool_1195ad0, position_1195ad0, release_1195ad0, seek_1195ad0, stream_1195ad0, table_1195ad0, unknown_1195ad0: GUESS(low)
#pragma once

struct Stream_1195ad0 {
    struct Methods_1195ad0 {
        void* unknown_1195ad0[4];
        unsigned (*position_1195ad0)(Stream_1195ad0*);
        void* other_1195ad0[9];
        void (*seek_1195ad0)(Stream_1195ad0*, unsigned, unsigned);
    }* methods_1195ad0;
};

struct Buffer_1195ad0 {
    Stream_1195ad0* stream_1195ad0;
    void* data_1195ad0;
    unsigned pending_1195ad0;
};

struct Owner_1195ad0 {
    const void* methods_1195ad0;
    void* unknown_1195ad0;
    Buffer_1195ad0* buffer_1195ad0;
};

struct Pool_1195ad0 {
    struct Methods_1195ad0 {
        void* unknown_1195ad0[12];
        void (*free_1195ad0)(Pool_1195ad0*, Buffer_1195ad0*);
    }* methods_1195ad0;
};

extern "C" {
    extern const void* table_1195ad0[];
    extern Pool_1195ad0* pool_1195ad0;
    void clear_1195ad0(void**);
    void release_1195ad0(Stream_1195ad0*);
    void finish_1195ad0(Owner_1195ad0*);
}

void Function1195ad0(Owner_1195ad0* owner);

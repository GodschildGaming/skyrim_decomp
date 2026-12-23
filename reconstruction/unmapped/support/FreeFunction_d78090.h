// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond78090, Bufferd78090, Streamd78090, Methodsd78090, unused, seek, methods, prefix, stream, reserved, busy, gap, saved, depth, cursor, length, end, dirty: GUESS(low)
#pragma once

struct Streamd78090;
struct Methodsd78090 {
    void* unused[14];
    int (*seek)(Streamd78090*, int, int);
};

struct Streamd78090 {
    Methodsd78090* methods;
};

struct Bufferd78090 {
    char prefix[32];
    Streamd78090* stream;
    char reserved;
    bool busy;
    char gap[22];
    int saved[2];
    unsigned depth;
    int cursor;
    int length;
    int end;
    bool dirty;
};

extern "C" void Functiond78090(Bufferd78090* buffer);

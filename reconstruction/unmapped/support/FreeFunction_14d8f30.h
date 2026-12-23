// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// reserveHeader14d8f30, Record14d8f30, Stream14d8f30, State14d8f30, Tail14d8f30, Pair14d8f30, unknown, cursor, stream, kind, enabled, count, start, active, pair, state, tail, ~State14d8f30: GUESS(low)
#pragma once

struct Stream14d8f30 {
    void* unknown[5];
    unsigned char* cursor;
};

inline void reserveHeader14d8f30(Stream14d8f30* stream, unsigned char*& start);

struct State14d8f30 {
    void* unknown[2];
    State14d8f30();
    ~State14d8f30();
};

struct Tail14d8f30 {
    Tail14d8f30();
};

struct Pair14d8f30 {
    State14d8f30 state;
    Tail14d8f30 tail;
};

struct Record14d8f30 {
    Stream14d8f30* stream;
    unsigned kind;
    bool enabled;
    unsigned count;
    unsigned char* start;
    bool active;
    Pair14d8f30 pair;

    Record14d8f30(Stream14d8f30* input, unsigned type, bool enable);
};

inline void reserveHeader14d8f30(Stream14d8f30* stream, unsigned char*& start)
{
    start = stream->cursor;
    stream->cursor += 12;
}

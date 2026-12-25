// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb82f0, Block_db82f0, data, Stream_db82f0, unknown, current, start, unknown20, index, Token_db82f0, refs, Job_db82f0, buffer, destination, unknown18, stream, count, Range_db82f0, label, last, offset, g_label_db82f0, Release_db82f0, Manager_db82f0, Acquire_db82f0, Context_db82f0, Send_db82f0, Clear_db82f0: GUESS(low)
#pragma once

struct Block_db82f0 {
    unsigned char data[32];
};

struct Stream_db82f0 {
    void* unknown[2];
    Block_db82f0* current;
    Block_db82f0* start;
    void* unknown20[3];
    int index;
};

struct Token_db82f0 {
    void* unknown[2];
    unsigned refs;
};

struct Job_db82f0 {
    void* unknown;
    char* buffer;
    void* destination;
    void* unknown18[3];
    Stream_db82f0* stream;
    int count;
};

struct Range_db82f0 {
    const char* label;
    int last;
    int offset;
};

extern const char g_label_db82f0[];
void Release_db82f0(Token_db82f0*);
struct Manager_db82f0 {
    void Acquire_db82f0(Token_db82f0**, Stream_db82f0*, int, bool);
};
Manager_db82f0* Context_db82f0(Job_db82f0*, int);
void Send_db82f0(Stream_db82f0*, void*, Token_db82f0**, Range_db82f0*);
void Clear_db82f0(char*);

void Functiondb82f0(Job_db82f0* job);

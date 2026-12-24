// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream5a4350, unknown, cursor, gap, next, Reader5a4350, stream, workspace, marker, state, start, read, finish, Start5a4350, Read5a4350, Finish5a4350, NextMarker5a4350, g_error5a4350, g_message5a4350, Function5a4350, reader, success: GUESS(low)
#pragma once

struct Stream5a4350 {
    char unknown[0xb8];
    void* cursor;
    char gap[8];
    void* next;
};

struct Reader5a4350 {
    Stream5a4350* stream;
    char workspace[0x4720];
    unsigned char marker;
    char state[0x3f];
    void (*start)(Reader5a4350*);
    void (*read)(Reader5a4350*);
    void (*finish)(Reader5a4350*);
};

extern "C" void Start5a4350(Reader5a4350*);
extern "C" void Read5a4350(Reader5a4350*);
extern "C" void Finish5a4350(Reader5a4350*);
extern "C" unsigned char NextMarker5a4350(Reader5a4350*);
extern "C" const char g_error5a4350[];
extern "C" const char* g_message5a4350;

int Function5a4350(Stream5a4350* stream);

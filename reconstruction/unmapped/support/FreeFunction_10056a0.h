// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vector10056a0, x, y, z, Record10056a0, first, second, third, fourth, fifth, kind, flags, position, scale, reserved, tail, origin10056a0, Transfer10056a0, Function10056a0, source, dest: GUESS(low)
#pragma once

#include <cstdint>

struct Vector10056a0
{
    float x, y, z;
};

struct Record10056a0
{
    void* first;
    void* second;
    void* third;
    void* fourth;
    void* fifth;
    unsigned short kind;
    unsigned short flags;
    Vector10056a0 position;
    float scale;
    unsigned reserved;
    unsigned char tail[1];
};

extern Vector10056a0 origin10056a0;
extern void Transfer10056a0(unsigned char*, unsigned char*);

void Function10056a0(Record10056a0* source, Record10056a0* dest);

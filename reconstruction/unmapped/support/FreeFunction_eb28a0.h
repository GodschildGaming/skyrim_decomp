// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Blockeb28a0, unknown, flags, reserved, tag, Pooleb28a0, g_pooleb28a0, g_stateeb28a0, Prepareeb28a0, Allocateeb28a0, Copyeb28a0, Functioneb28a0, output, source, kind, size, marked: GUESS(low)
#pragma once

struct Blockeb28a0 {
    void* unknown;
    unsigned flags;
    unsigned reserved;
    unsigned tag;
};

struct Pooleb28a0;
extern Pooleb28a0 g_pooleb28a0;
extern unsigned g_stateeb28a0;
void Prepareeb28a0(Pooleb28a0*, unsigned*);
Blockeb28a0* Allocateeb28a0(Pooleb28a0*, unsigned long long, unsigned, unsigned);
void Copyeb28a0(void*, unsigned long long, const void*, unsigned long long);

void Functioneb28a0(Blockeb28a0** output, const void* source, int kind, unsigned tag, unsigned size, bool marked);  // compared: 0xeb28a0

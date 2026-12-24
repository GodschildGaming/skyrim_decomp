// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6a1e50, Record6a1e50, prefix, kind, gap, flags, beforeLink, link, beforeTime, time, beforeMode, mode, resolve6a1e50, active6a1e50, resetTime6a1e50: GUESS(low)
#pragma once

#include <cstdint>

struct Record6a1e50 {
    unsigned char prefix[0x1a];
    unsigned char kind;
    unsigned char gap[0xcd];
    unsigned flags;
    unsigned char beforeLink[12];
    void* link;
    unsigned char beforeTime[16];
    float time;
    unsigned char beforeMode[0x164];
    unsigned char mode;
};

extern "C" Record6a1e50* resolve6a1e50(void*);
extern "C" bool active6a1e50(void*);
extern "C" const float resetTime6a1e50;

void Function6a1e50(void* source, bool enabled);

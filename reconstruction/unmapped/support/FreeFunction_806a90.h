// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function806a90, Record806a90, Stack806a90, key, flag, reserved, capacity, payload, entries, count, Destroy806a90, Remove806a90: GUESS(low)
#pragma once

struct Record806a90 {
    unsigned key;
    unsigned char flag;
    unsigned char reserved[19];
    unsigned char payload[160];
};
struct Stack806a90 {
    void* reserved;
    Record806a90** entries;
    unsigned long long capacity;
    unsigned count;
};

extern "C" void Destroy806a90(void*);
extern "C" void Remove806a90(unsigned*, Record806a90**, unsigned, unsigned, unsigned, unsigned);

void Function806a90(Stack806a90* stack, unsigned* key, unsigned char* flag);

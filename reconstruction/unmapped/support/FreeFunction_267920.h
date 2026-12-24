// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function267920, Source_267920, Snapshot_267920, Details_267920, prefix, key, first, value, last, reserved, details, related, data, count, extra, Find_267920, Item_267920, Resolve, Read_267920, Data_267920, Count_267920, Extra_267920: GUESS(low)
#pragma once

#include <cstring>

struct Source_267920 {
    char prefix[0x60];
    void* key;
};

struct Details_267920 {
    unsigned char first;
    void* value;
    unsigned char last;
    void* reserved;
};

struct Snapshot_267920 {
    Details_267920 details;
    void* key;
    void* related;
    void* data;
    unsigned count;
    void* extra;
};

struct Item_267920 {
    void* Resolve();
};

Item_267920* Find_267920(Source_267920*);
Details_267920* Read_267920(Source_267920*);
void* Data_267920(Source_267920*);
unsigned Count_267920(Source_267920*);
void* Extra_267920(Source_267920*);

void Function267920(Snapshot_267920* out, Source_267920* source);

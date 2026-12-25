// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Snapshot_267860, Function267860, Source_267860, unknown, owner, Options_267860, mode, data, flags, range, options, item, first, count, last: GUESS(low)
// lookup_267860, resolve_267860, options_267860, first_267860, count_267860, last_267860: GUESS(low)
#pragma once

#include <cstring>

struct Source_267860
{
    char unknown[96];
    void* owner;
};

struct Options_267860
{
    unsigned char mode;
    void* data;
    unsigned char flags;
    unsigned range[2];
};

struct Snapshot_267860
{
    Options_267860 options;
    void* owner;
    void* item;
    void* first;
    unsigned count;
    void* last;
};

void* lookup_267860(Source_267860*);
void* resolve_267860(void*);
Options_267860* options_267860(Source_267860*);
void* first_267860(Source_267860*);
unsigned count_267860(Source_267860*);
void* last_267860(Source_267860*);

Snapshot_267860* Function267860(Snapshot_267860* result, Source_267860* source);

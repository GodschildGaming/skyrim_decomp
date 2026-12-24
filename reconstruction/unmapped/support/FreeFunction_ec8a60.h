// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec8a60, Pageec8a60, entries, reserved, count, Levelec8a60, page, context, Cursorec8a60, levels, indices, depth, current, Indexec8a60, prefix, tree, depth, g_indexec8a60, seekec8a60, visitec8a60: GUESS(low)
#pragma once

struct Pageec8a60
{
    void* entries[127];
    unsigned reserved;
    unsigned count;
};

struct Levelec8a60
{
    Pageec8a60* page;
    void* context;
};

struct Cursorec8a60
{
    Levelec8a60 levels[8];
    unsigned indices[8];
    unsigned depth;
    void* current;
};

struct Indexec8a60
{
    unsigned char prefix[16];
    unsigned char tree[28];
    unsigned depth;
};

extern "C" {
    extern Indexec8a60* g_indexec8a60;
    bool seekec8a60(void*, Cursorec8a60*, void*);
    void visitec8a60(Cursorec8a60*, void*, void*, void*);
}

bool Functionec8a60(Cursorec8a60* cursor, void* key, void* visitor, void* context);

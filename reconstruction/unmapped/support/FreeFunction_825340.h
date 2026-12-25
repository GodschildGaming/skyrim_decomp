// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function825340, Node825340, Table825340, Context825340, unknown, children, child825340, capacity, count, entries, table: GUESS(low)
#pragma once

struct Node825340
{
    char unknown[32];
    Node825340** children;
    unsigned long long capacity;
    unsigned count;

    Node825340* child825340(unsigned i) const { return children[i]; }
};

struct Table825340
{
    Node825340** entries;
    unsigned long long capacity;
    unsigned count;
};

struct Context825340
{
    char unknown[224];
    Table825340* table;
};

unsigned Function825340(Context825340* context, Node825340* node);

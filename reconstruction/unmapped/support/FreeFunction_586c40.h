// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function586c40, Context586c40, Entry586c40, unknown, enabled, Node586c40, left, parent, right, color, sentinel, payload, entry, g_head586c40, Visit586c40: GUESS(low)
#pragma once

struct Context586c40;

struct Entry586c40 {
    char unknown[0x8a];
    bool enabled;
};

struct Node586c40 {
    Node586c40* left;
    Node586c40* parent;
    Node586c40* right;
    unsigned char color;
    bool sentinel;
    char payload[0x26];
    Entry586c40* entry;
};

extern Node586c40* g_head586c40;
void Visit586c40(Context586c40* context, Entry586c40** entry);

void Function586c40(Context586c40* context);

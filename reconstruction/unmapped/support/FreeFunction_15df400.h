// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15df400, Node_15df400, Methods_15df400, Owner_15df400, g_group_15df400, unknown, table, release, children, first, second, third, group, last, reserved, gap: GUESS(low)
#pragma once

struct Node_15df400;

struct Methods_15df400 {
    void* unknown[2];
    void (*release)(Node_15df400*);
};

struct Node_15df400 {
    const Methods_15df400* table;
    char reserved[0x50];
    Node_15df400* children[4];
};

struct Owner_15df400 {
    char reserved[0x58];
    Node_15df400* last;
    void* unknown;
    Node_15df400* first;
    void* gap[2];
    Node_15df400* second;
    Node_15df400* group;
    Node_15df400* third;
};

extern "C" const Methods_15df400 g_group_15df400;

void Function15df400(Owner_15df400* owner);

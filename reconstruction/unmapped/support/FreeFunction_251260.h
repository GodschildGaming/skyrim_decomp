// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item251260, Node251260, ClearNode251260, item251260, next251260, Queue251260, head251260, owns251260, Count251260, Function251260: GUESS(low)
#pragma once

struct Item251260 {
    virtual ~Item251260();
};

struct Node251260;
void ClearNode251260(Node251260*, unsigned, unsigned);

struct Node251260 {
    Item251260* item251260;
    Node251260* next251260;

    inline ~Node251260()
    {
        ClearNode251260(this, 0, 0);
    }
};

struct Queue251260 {
    Node251260 head251260;
    bool owns251260;
};

extern "C" unsigned Count251260(Queue251260*);

void Function251260(Queue251260* queue);  // compared: 0x251260

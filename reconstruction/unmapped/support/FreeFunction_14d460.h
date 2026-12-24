// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14d460, Node14d460, Item14d460, item, next, clear14d460, g_head14d460: GUESS(low)
#pragma once

struct Item14d460 {
    virtual ~Item14d460();
};

struct Node14d460;
void clear14d460(Node14d460*, Item14d460*, Node14d460*);

struct Node14d460 {
    Item14d460* item;
    Node14d460* next;

    inline ~Node14d460()
    {
        clear14d460(this, nullptr, nullptr);
    }
};

extern "C" Node14d460 g_head14d460;

extern "C" void Function14d460();

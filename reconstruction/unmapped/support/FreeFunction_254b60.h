// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function254b60, Item_254b60, Node_254b60, List_254b60, Clear_254b60, value, next, head, tail, ownsItems, count, unknown: GUESS(low)
#pragma once

struct Item_254b60 {
    virtual ~Item_254b60();
};

struct Node_254b60 {
    Item_254b60* value;
    Node_254b60* next;

    void Clear_254b60(bool, bool);
    inline ~Node_254b60() { Clear_254b60(false, false); }
};

struct List_254b60 {
    void* unknown;
    Item_254b60* head;
    Node_254b60* tail;
    bool ownsItems;
    unsigned count;
};

void Function254b60(List_254b60* list);

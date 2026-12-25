// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function182d20, Item_182d20, Node_182d20, Empty_182d20, Clear_182d20, value, item, next: GUESS(low)
#pragma once

struct Item_182d20 {
    unsigned long long value;
};

struct Node_182d20;
void Clear_182d20(Node_182d20*, void*, void*);

struct Node_182d20 {
    Item_182d20* item;
    Node_182d20* next;

    ~Node_182d20() { Clear_182d20(this, nullptr, nullptr); }
};

extern "C" bool Empty_182d20(Node_182d20*);
void Function182d20(Node_182d20*);

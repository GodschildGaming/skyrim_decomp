// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ec390, Record_5ec390, storage, Node_5ec390, record, next, Chain_5ec390, head, tail, empty_5ec390, unlink_5ec390: GUESS(low)
#pragma once

struct Record_5ec390 {
    unsigned char storage[72];
    ~Record_5ec390();
};

struct Node_5ec390;
extern "C" bool empty_5ec390(Node_5ec390*);
void unlink_5ec390(Node_5ec390*, void*, void*);

struct Node_5ec390 {
    Record_5ec390* record;
    Node_5ec390* next;

    inline ~Node_5ec390()
    {
        unlink_5ec390(this, nullptr, nullptr);
    }
};

struct Chain_5ec390 {
    Node_5ec390 head;
    Node_5ec390* tail;
};

void Function5ec390(Chain_5ec390* chain);

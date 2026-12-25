// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_250f40, Methods_250f40, unknown, key, methods, Node_250f40, Pool_250f40, pool_250f40, status_250f40, Find_250f40, head, Prepare_250f40, pool, status, Allocate_250f40, size, alignment, clear, operator new, value, item, next, Function250f40: GUESS(low)
#pragma once

struct Item_250f40;
struct Methods_250f40
{
    void* unknown[3];
    unsigned (*key)(Item_250f40*);
};

struct Item_250f40
{
    Methods_250f40* methods;
};

struct Node_250f40;
struct Pool_250f40;
extern "C" {
    extern Pool_250f40 pool_250f40;
    extern int status_250f40;
    Item_250f40* Find_250f40(Node_250f40* head, unsigned key);
    void Prepare_250f40(Pool_250f40* pool, int* status);
    void* Allocate_250f40(Pool_250f40* pool, unsigned long long size, unsigned alignment, bool clear);
}

struct Node_250f40
{
    static inline void* operator new(unsigned long long size)
    {
        if (status_250f40 != 2)
            Prepare_250f40(&pool_250f40, &status_250f40);
        return Allocate_250f40(&pool_250f40, size, 0, false);
    }

    inline Node_250f40(Item_250f40* value) : item(value), next(nullptr) {}

    Item_250f40* item;
    Node_250f40* next;
};

bool Function250f40(Node_250f40* head, Item_250f40* item);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function254c30, Key254c30, id, Entry254c30, primary254c30, secondary254c30, Node254c30, entry, next, List254c30, first, unknown, slot0_254c30, slot1_254c30: GUESS(low)
#pragma once

struct Key254c30 {
    char unknown[20];
    int id;
};

struct Entry254c30 {
    virtual void slot0_254c30() = 0;
    virtual void slot1_254c30() = 0;
    virtual Key254c30* primary254c30() = 0;
    virtual Key254c30* secondary254c30() = 0;
};

struct Node254c30 {
    Entry254c30* entry;
    Node254c30* next;
};

struct List254c30 {
    void* unknown;
    Node254c30 first;
};

Entry254c30* Function254c30(List254c30* list, int primary, int secondary);

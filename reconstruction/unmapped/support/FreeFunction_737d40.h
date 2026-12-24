// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function737d40, Item737d40, Dispatch737d40, Node737d40, slots, process, dispatch, item, next, DestroyNode737d40, g_current737d40, g_pending737d40: GUESS(low)
#pragma once

struct Item737d40;

struct Dispatch737d40 {
    void (*slots[102])();
    void (*process)(Item737d40*);
};

struct Item737d40 {
    Dispatch737d40* dispatch;
};

struct Node737d40 {
    Item737d40* item;
    Node737d40* next;
    ~Node737d40();
};

extern "C" {
    extern Item737d40* g_current737d40;
    extern Node737d40* g_pending737d40;
    void DestroyNode737d40(Node737d40*);
}

inline Node737d40::~Node737d40()
{
    DestroyNode737d40(this);
}

void Function737d40();

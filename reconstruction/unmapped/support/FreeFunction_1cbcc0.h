// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cbcc0, Node_1cbcc0, List_1cbcc0, value, next, unknown, head: GUESS(low)
#pragma once

struct Node_1cbcc0 {
    void* value;
    Node_1cbcc0* next;
};

struct List_1cbcc0 {
    unsigned char unknown[0x440];
    Node_1cbcc0 head;
};

void* Function1cbcc0(const List_1cbcc0* list, unsigned index);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_d47d20, previous, next, unknown, value, List_d47d20, prefix, head, Try_d47d20, Related_d47d20, Functiond47d20, list, first, arg, context: GUESS(low)
#pragma once

struct Node_d47d20
{
    Node_d47d20* previous;
    Node_d47d20* next;
    void* unknown;
    void* value;
};

struct List_d47d20
{
    char prefix[0x68];
    Node_d47d20 head;
};

extern "C" bool Try_d47d20(void*, void*, void*, unsigned);
extern "C" bool Related_d47d20(void*, void*);

bool Functiond47d20(List_d47d20* list, void* first, void* arg, void* context);

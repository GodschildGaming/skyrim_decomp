// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2554b0, List_2554b0, list, id, Record_2554b0, unknown, Node_2554b0, record, next, reserved, head, Apply_2554b0, node, Find_2554b0: GUESS(low)
#pragma once

struct Record_2554b0
{
    unsigned char unknown[20];
    unsigned id;
};

struct Node_2554b0
{
    Record_2554b0* record;
    Node_2554b0* next;
};

struct List_2554b0
{
    void* reserved;
    Node_2554b0 head;
};

extern "C" void Apply_2554b0(List_2554b0* list, Record_2554b0* record);

void Function2554b0(List_2554b0* list, unsigned id);

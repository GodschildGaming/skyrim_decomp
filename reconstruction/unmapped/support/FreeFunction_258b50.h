// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function258b50, Node_258b50, Header_258b50, List_258b50, value, next, unknown, reserved, count: GUESS(low)
#pragma once

struct Node_258b50 {
    void* value;
    Node_258b50* next;
};

struct Header_258b50 {
    void* unknown;
};

struct List_258b50 : Header_258b50, Node_258b50 {
    unsigned reserved;
    unsigned count;
};

void Function258b50(List_258b50* list, void* value);

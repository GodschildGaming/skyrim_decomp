// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1090200, Owner1090200, Node1090200, Table1090200, table, slots, kind, prefix, node, ignored1090200, applyZero1090200, applyOne1090200, applyTwo1090200, applySeven1090200: GUESS(low)
#pragma once

struct Node1090200;
struct Table1090200 {
    void* slots[11];
    int (*kind)(Node1090200*);
};

struct Node1090200 {
    Table1090200* table;
};

struct Owner1090200 {
    void* prefix[3];
    Node1090200* node;
};

extern const float ignored1090200;
void applyZero1090200(float, Node1090200*);
void applyOne1090200(float, Node1090200*);
void applyTwo1090200(float, Node1090200*);
void applySeven1090200(float, Node1090200*);

void Function1090200(float value, Owner1090200* owner);

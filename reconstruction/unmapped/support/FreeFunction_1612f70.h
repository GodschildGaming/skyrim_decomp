// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item1612f70, Table1612f70, slots, selectItem, table, Grid1612f70, unknown, first, last, limit, selected, column, row, event1612f70, notify1612f70, Function1612f70, grid, index: GUESS(low)
#pragma once

struct Item1612f70;
struct Table1612f70 {
    void* slots[15];
    void (*selectItem)(Item1612f70*, bool);
};
struct Item1612f70 {
    Table1612f70* table;
};
struct Grid1612f70 {
    char unknown[88];
    Item1612f70** first;
    Item1612f70** last;
    Item1612f70** limit;
    int selected, column, row;
};

extern "C" {
    extern const char event1612f70[];
    void notify1612f70(int, const char*);
}

void Function1612f70(Grid1612f70* grid, int index);

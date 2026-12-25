// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function96a120, Argument96a120, Request96a120, Model96a120, Group96a120, Row96a120, Item96a120, Change96a120, reserved, value, items, tail, dirty, rows, groups, row, group, gap, model, args, count: GUESS(low)
#pragma once

#include <cstdint>

struct Argument96a120 {
    char reserved[16];
    double value;
};

struct Item96a120 {
    char reserved[0x130];
    float value;
    char tail[4];
};

struct Row96a120 {
    char reserved[8];
    Item96a120* items;
    char gap[17];
    bool dirty;
};

struct Group96a120 {
    Row96a120* rows;
    char reserved[16];
};

struct Model96a120 {
    char reserved[0x140];
    Group96a120 groups[3];
    unsigned row;
    char gap[12];
    unsigned group;
};

struct Request96a120 {
    char reserved[24];
    Model96a120* model;
    char gap[8];
    Argument96a120* args;
    int count;
};

void Change96a120(Model96a120*, unsigned, unsigned);

void Function96a120(Request96a120* request);

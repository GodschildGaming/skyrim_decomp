// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e5590, Form_2e5590, Table_2e5590, before_2e5590, query_2e5590, middle_2e5590, check_2e5590, table_2e5590, data_2e5590, kind_2e5590, Object_2e5590, prefix_2e5590, flags_2e5590, state_2e5590, form_2e5590, resolve_2e5590: GUESS(low)
#pragma once

struct Form_2e5590;

struct Table_2e5590 {
    void (*before_2e5590[61])();
    void* (*query_2e5590)(Form_2e5590*);
    void (*middle_2e5590[4])();
    bool (*check_2e5590)(Form_2e5590*);
};

struct Form_2e5590 {
    Table_2e5590* table_2e5590;
    unsigned char data_2e5590[18];
    unsigned char kind_2e5590;
};

struct Object_2e5590 {
    unsigned char prefix_2e5590[16];
    unsigned flags_2e5590;
    unsigned char state_2e5590[44];
    Form_2e5590* form_2e5590;
};

extern "C" unsigned resolve_2e5590(Object_2e5590*);

bool Function2e5590(Object_2e5590* object);

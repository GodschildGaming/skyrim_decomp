// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function87ea10, Record87ea10, first, payload, second, link, fields, Link87ea10, prefix, id, Writer87ea10, WriterOps87ea10, operations, state, reserved, write, writeValue87ea10, writeField87ea10, writeId87ea10, openWriter87ea10, ~Writer87ea10: GUESS(low)
#pragma once

struct Link87ea10 {
    char prefix[16];
    unsigned id;
};

struct Record87ea10 {
    void* first;
    void* payload;
    void* second;
    Link87ea10* link;
    void* fields[2];
};

void writeValue87ea10(void*, void*);
void writeField87ea10(void**, void*);
void writeId87ea10(void*, unsigned, unsigned);

struct Writer87ea10;
struct WriterOps87ea10 {
    void (*reserved[12])();
    void (*write)(Writer87ea10*, void**);
};

void openWriter87ea10(Writer87ea10*, void*);

struct Writer87ea10 {
    WriterOps87ea10* operations;
    void* state[2];

    explicit Writer87ea10(void* stream) { openWriter87ea10(this, stream); }
    ~Writer87ea10();
};

void Function87ea10(Record87ea10* record, void* stream);

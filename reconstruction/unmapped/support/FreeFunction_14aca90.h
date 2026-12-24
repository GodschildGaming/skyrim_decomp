// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Queue14aca90, unknown, end, begin, Owner14aca90, queue, Provider14aca90, Table14aca90, get, table, Request14aca90, key, value, accepted, status, Check14aca90, Submit14aca90, Function14aca90, owner, provider: GUESS(low)
#pragma once

struct Queue14aca90 {
    unsigned unknown;
    unsigned end;
    unsigned begin;
};

struct Owner14aca90 {
    void* unknown;
    Queue14aca90 queue;
};

struct Provider14aca90 {
    struct Table14aca90 {
        void* unknown[16];
        void* (*get)(Provider14aca90*);
    } *table;
};

struct Request14aca90 {
    void* key;
    void* value;
    bool accepted;
    unsigned status;
};

unsigned Check14aca90(void*, unsigned);
void Submit14aca90(Queue14aca90*, Request14aca90*);

bool Function14aca90(Owner14aca90** owner, void* key, Provider14aca90* provider);  // compared: 0x14aca90

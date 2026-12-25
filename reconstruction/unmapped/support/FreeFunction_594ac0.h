// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function594ac0, Request594ac0, id, Payload594ac0, data, payload, Callback594ac0, invoke, context, first594ac0, second594ac0, dispatcher594ac0, send594ac0: GUESS(low)
#pragma once

struct Payload594ac0 {
    void* data;
    ~Payload594ac0();
};

struct Request594ac0 {
    unsigned id;
    Payload594ac0 payload;
};

struct Callback594ac0 {
    void (*invoke)();
    unsigned context;
};

extern "C" {
    void first594ac0();
    void second594ac0();
    extern void* dispatcher594ac0;
}

void send594ac0(void*, unsigned, Callback594ac0, unsigned);

void Function594ac0(void*, Request594ac0 request);

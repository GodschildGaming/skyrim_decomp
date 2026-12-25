// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbb280, Calldbb280, Valuedbb280, Clockdbb280, messagedbb280, validatedbb280, errordbb280, cleardbb280, type, number, prefix, milliseconds, owner, result, clock: GUESS(low)
#pragma once

struct Valuedbb280 {
    unsigned char type;
    double number;
};

struct Clockdbb280 {
    unsigned char prefix[0x50];
    int milliseconds;
};

struct Calldbb280 {
    void* owner;
    Valuedbb280* result;
    Clockdbb280* clock;
};

extern "C" {
extern const char messagedbb280[];
bool validatedbb280(Calldbb280*, int);
void errordbb280(Calldbb280*, const char*, int, int);
void cleardbb280(Valuedbb280*);
}

void Functiondbb280(Calldbb280* call);

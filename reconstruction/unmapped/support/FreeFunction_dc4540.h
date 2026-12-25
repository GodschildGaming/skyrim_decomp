// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc4540, Framedc4540, context, reserved, getReceiverdc4540, argumentdc4540, numberdc4540, integerdc4540, objectdc4540, dispatchdc4540: GUESS(low)
#pragma once

struct Framedc4540 {
    unsigned char reserved[48];
    void* context;
};

void* getReceiverdc4540(void*);
void* argumentdc4540(Framedc4540*, unsigned);
double numberdc4540(void*, void*);
int integerdc4540(void*, void*);
void* objectdc4540(void*, void*);
void dispatchdc4540(void*, void*, int, int);

void Functiondc4540(Framedc4540* frame);

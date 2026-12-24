// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_ded370, first, code, second, kind, flags, Queue_ded370, entries, tail, head, count, Owner_ded370, unknown, queue, Functionded370, owner: GUESS(low)
#pragma once

struct Record_ded370 {
    unsigned first;
    unsigned short code;
    unsigned second;
    unsigned char kind;
    unsigned char flags;
};

struct Queue_ded370 {
    Record_ded370 entries[100];
    unsigned tail;
    unsigned head;
    unsigned count;
};

struct Owner_ded370 {
    char unknown[24];
    Queue_ded370 queue;
};

bool Functionded370(Owner_ded370* owner, unsigned short* code, unsigned char* kind,
                     unsigned* first, unsigned* second, unsigned char* flags);

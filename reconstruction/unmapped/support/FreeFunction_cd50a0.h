// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd50a0, Nodecd50a0, prefix, next, Poolcd50a0, count, trim, head, lastTick, releasecd50a0: GUESS(low)
#pragma once

struct Nodecd50a0 {
    char prefix[0x30];
    Nodecd50a0* next;
};

struct Poolcd50a0 {
    unsigned count;
    bool trim;
    Nodecd50a0* head;
    unsigned lastTick;
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
void releasecd50a0(Nodecd50a0*, unsigned);

void Functioncd50a0(Poolcd50a0* pool, Nodecd50a0** item);

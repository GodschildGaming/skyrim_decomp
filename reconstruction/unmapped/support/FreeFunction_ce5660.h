// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce5660, Queuece5660, unknown, lock, reserved, owner, Recordce5660, references, Processce5660, Sleep, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>

struct Queuece5660 {
    unsigned char unknown[8];
    long lock;
    unsigned char reserved[0x270 - 12];
    unsigned long owner;
};

struct Recordce5660 {
    unsigned char unknown[8];
    long references;
};

extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();
void Processce5660(Queuece5660*, void*, bool, Recordce5660*);

void Functionce5660(Queuece5660* queue, void* context, bool flag, Recordce5660** end);

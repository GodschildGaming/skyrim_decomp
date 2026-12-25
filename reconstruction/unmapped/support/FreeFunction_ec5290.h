// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec5290, Workersec5290, group, unknown, active, gap, handle, reserved, count, workers, stopping, storage, semaphore, Signalec5290, Waitec5290, Closeec5290: GUESS(low)
#pragma once

struct Workersec5290 {
    char unknown[9];
    bool active;
    char gap[0x16];
    void* handle;
    unsigned reserved, count;
    void* workers[9];
    bool stopping;
    char storage[0x42f];
    void* semaphore;
};

extern "C" __declspec(dllimport) int Signalec5290(void*, long, long*);
extern "C" __declspec(dllimport) unsigned Waitec5290(unsigned, void**, int, unsigned);
extern "C" __declspec(dllimport) int Closeec5290(void*);

void Functionec5290(Workersec5290* group);

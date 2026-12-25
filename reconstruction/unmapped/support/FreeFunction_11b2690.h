// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b2690, Thread_11b2690, unknown, handle, reserved, priority, SetPriority_11b2690: GUESS(low)
#pragma once

struct Thread_11b2690 {
    char unknown[16];
    void* handle;
    char reserved[44];
    int priority;
};

extern int (*SetPriority_11b2690)(void*, int);

int Function11b2690(Thread_11b2690* thread, int priority);

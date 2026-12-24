// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15798b0, Classify_15798b0, current_15798b0, previous_15798b0, changes_15798b0, queue_15798b0, Notify_15798b0, Refresh_15798b0: GUESS(low)
#pragma once

extern "C" {
    unsigned Classify_15798b0(unsigned);
    extern unsigned current_15798b0;
    extern unsigned previous_15798b0;
    extern unsigned changes_15798b0;
    extern unsigned char queue_15798b0[];
    void Notify_15798b0(void*, unsigned, unsigned, unsigned, bool);
    void Refresh_15798b0(void*);
}

void Function15798b0(void* context, unsigned key);

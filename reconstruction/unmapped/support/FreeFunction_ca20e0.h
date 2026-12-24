// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionca20e0, lookup_ca20e0, unwrap_ca20e0, classify_ca20e0, compare_ca20e0, release_ca20e0: GUESS(low)
#pragma once

extern "C" {
    void lookup_ca20e0(void*, void**, void*);
    void* unwrap_ca20e0(void**);
    void* classify_ca20e0(void*);
    int compare_ca20e0(void*, void*);
    void release_ca20e0(void*);
}

void* Functionca20e0(void* context, void* key, void* filter);

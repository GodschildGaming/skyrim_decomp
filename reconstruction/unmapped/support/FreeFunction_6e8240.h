// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6e8240, State6e8240, key6e8240, secondary6e8240, primary6e8240, unknown6e8240, cached6e8240, source6e8240, primaryUpdate6e8240, secondaryUpdate6e8240, readKey6e8240, refresh6e8240: GUESS(low)
#pragma once

struct State6e8240 {
    int* key6e8240;
    void* secondary6e8240;
    void* primary6e8240;
    void* unknown6e8240;
    void* cached6e8240;
};

extern "C" {
    extern void* source6e8240;
    bool primaryUpdate6e8240(State6e8240*, void*);
    bool secondaryUpdate6e8240(State6e8240*, void*, bool);
    float readKey6e8240(void*);
    bool refresh6e8240(State6e8240*, void*, bool);
}

bool Function6e8240(State6e8240* state, void* context, bool force);

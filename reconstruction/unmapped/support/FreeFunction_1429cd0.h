// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1429cd0, Wrapper1429cd0, handle, query1429cd0: GUESS(low)
#pragma once

struct Wrapper1429cd0 {
    void** handle;
};

extern "C" int query1429cd0(void*, void*, unsigned*);

int Function1429cd0(Wrapper1429cd0* wrapper, void* request, unsigned* output);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14290f0, Context_14290f0, handle, Query_14290f0: GUESS(low)
#pragma once

struct Context_14290f0 {
    void* handle;
};

int Query_14290f0(void* handle, void* request, unsigned* detail);

int Function14290f0(Context_14290f0** context, void* request, unsigned* detail);

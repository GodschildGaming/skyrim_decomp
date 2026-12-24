// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf2e00, Context_df2e00, unknown, target, reserved, flags, submit_df2e00: GUESS(low)
#pragma once

struct Context_df2e00
{
    char unknown[8];
    void* target;
    char reserved[8];
    unsigned flags;
};

extern "C" bool submit_df2e00(void*, const char*, void*, void*, unsigned);

extern "C" bool Functiondf2e00(Context_df2e00* context, const char* name, void* data, void* extra, unsigned flags);

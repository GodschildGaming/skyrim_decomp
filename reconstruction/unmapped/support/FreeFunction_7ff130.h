// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7ff130, Source_7ff130, Context_7ff130, unknown, value, fallback, gap, source, reserved, flags, Resolve_7ff130: GUESS(low)
#pragma once

struct Source_7ff130 {
    unsigned char unknown[0x1F8];
    void* value;
};

struct Context_7ff130 {
    unsigned char unknown[0x170];
    void* fallback;
    unsigned char gap[0x40];
    Source_7ff130* source;
    unsigned char reserved[0x14];
    unsigned flags;
};

void* Resolve_7ff130(void* fallback, bool alternate);

void* Function7ff130(const Context_7ff130* context);

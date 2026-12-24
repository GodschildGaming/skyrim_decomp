// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function218680, Entry218680, prefix, value, unknown, key, tail: GUESS(low)
#pragma once

struct Entry218680 {
    unsigned char prefix[16];
    void* value;
    unsigned char unknown[24];
    const void* key;
    unsigned char tail[64];
};

static_assert(sizeof(Entry218680) == 120, "Entry stride");

void* Function218680(const Entry218680* entries, const void* key);

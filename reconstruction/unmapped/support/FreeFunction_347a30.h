// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function347a30, Source347a30, Request347a30, Submit347a30, unknown, key, mode, enabled, source, reserved, tail, flags: GUESS(low)
#pragma once

struct Source347a30 {
    unsigned char unknown[56];
    void* key;
};

struct Request347a30 {
    Request347a30();
    ~Request347a30();

    void* key;
    unsigned flags;
    unsigned mode;
    unsigned char unknown[20];
    bool enabled;
    unsigned char reserved[75];
    Source347a30* source;
    unsigned char tail[24];
};

bool Submit347a30(void* context, Source347a30* source, Request347a30* request);

bool Function347a30(void* context, Source347a30* source, unsigned mode);

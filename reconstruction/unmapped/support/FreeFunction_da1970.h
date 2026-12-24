// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionda1970, Prefixda1970, unknown, Linkda1970, anchor, Nodeda1970, Requestda1970, link, reserved, context, Bufferda1970, data, Checkda1970, Reportda1970, messageda1970, Prepareda1970, Applyda1970: GUESS(low)
#pragma once

struct Prefixda1970 {
    void* unknown[4];
};

struct Linkda1970 {
    void* anchor;
};

struct Nodeda1970 : Prefixda1970, Linkda1970 {};

struct Requestda1970 {
    void* unknown[2];
    Linkda1970* link;
    void* reserved[3];
    void* context;
};

struct Bufferda1970 {
    char data[24];
};

extern "C" {
    bool Checkda1970(Requestda1970*, unsigned);
    extern const char messageda1970[];
    void Reportda1970(Requestda1970*, const char*, unsigned, unsigned);
    void Prepareda1970(Bufferda1970*);
    void Applyda1970(Nodeda1970*, void*, Bufferda1970*);
}

void Functionda1970(Requestda1970* request);  // compared: 0xda1970

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Valuedbdf30, kind, unknown, number, Rowdbdf30, Prefixdbdf30, Sectiondbdf30, rows, Tabledbdf30, Optionsdbdf30, enabled, Selectordbdf30, options, Requestdbdf30, output, section, reserved, selector, count, contextdbdf30, selectdbdf30, cleardbdf30, Functiondbdf30, request, index, static_cast: GUESS(low)
#pragma once

struct Valuedbdf30 {
    unsigned char kind;
    unsigned char unknown[7];
    unsigned number;
};

struct Rowdbdf30 {
    unsigned number;
    unsigned unknown[2];
};

struct Prefixdbdf30 {
    char unknown[32];
};

struct Sectiondbdf30 {
    char unknown[88];
    Rowdbdf30 rows[1];
};

struct Tabledbdf30 : Prefixdbdf30, Sectiondbdf30 {};

struct Optionsdbdf30 {
    char unknown[1368];
    unsigned char enabled;
};

struct Selectordbdf30 {
    char unknown[240];
    Optionsdbdf30* options;
};

struct Requestdbdf30 {
    void* unknown;
    Valuedbdf30* output;
    Sectiondbdf30* section;
    char reserved[24];
    Selectordbdf30* selector;
    int count;
};

void* contextdbdf30(Requestdbdf30*, int);
unsigned selectdbdf30(void*, Selectordbdf30*);
void cleardbdf30(Valuedbdf30*);

void Functiondbdf30(Requestdbdf30* request);  // compared: 0xdbdf30

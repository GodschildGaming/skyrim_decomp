// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Linee3e600, data, length, Documente3e600, unknown, style, lines, count, reserved, context, appende3e600, finishe3e600, Functione3e600, document: GUESS(low)
#pragma once

struct Linee3e600
{
    const wchar_t* data;
    unsigned long long length;
};

struct Documente3e600
{
    char unknown[16];
    void* style;
    Linee3e600** lines;
    long long count;
    char reserved[16];
    void* context;
};

extern "C" Linee3e600* appende3e600(Documente3e600*, int);
extern "C" void finishe3e600(Linee3e600*, void*, void*);

void Functione3e600(Documente3e600* document);

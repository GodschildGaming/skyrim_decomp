// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce7d80, Textce7d80, Recordce7d80, text, id, data, unknown, Initce7d80, Assignce7d80, g_emptyce7d80, g_defaultce7d80: GUESS(low)
#pragma once

extern "C" const char g_emptyce7d80[], g_defaultce7d80[];

struct Textce7d80
{
    const char* data;
    unsigned long long unknown;

    ~Textce7d80();
};

struct Recordce7d80
{
    unsigned id;
    const char* text;
};

void Initce7d80(const char**, const char*, unsigned);
void Assignce7d80(const char**, const char*, unsigned);

void Functionce7d80(Recordce7d80* record, unsigned long long id, Textce7d80 input);

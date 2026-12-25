// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125b260, Text_125b260, Request_125b260, data_125b260, unknown_125b260, text_125b260, extra_125b260, prefix_125b260, g_empty_125b260, Lookup_125b260, Get_125b260: GUESS(low)
#pragma once

#include <cstring>

extern const char g_empty_125b260[];

struct Text_125b260 {
    const char* data_125b260;
    unsigned long long unknown_125b260;
    ~Text_125b260();
    const char* Get_125b260() const { return data_125b260 ? data_125b260 : g_empty_125b260; }
};

struct Request_125b260 {
    void* prefix_125b260;
    Text_125b260 text_125b260;
    Text_125b260 extra_125b260;
};

void* Lookup_125b260(const char* text);

void* Function125b260(Request_125b260 request);

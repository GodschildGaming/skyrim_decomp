// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f550, Payload_13f550, Wrapper_13f550, first, a, b, c, last, table, payload, g_table_13f550: GUESS(low)
#pragma once

struct Payload_13f550 {
    void* first;
    unsigned char a, b, c;
    void* last;
};

struct Wrapper_13f550 {
    const void* table;
    Payload_13f550 payload;
};

extern "C" const void* const g_table_13f550[];

Wrapper_13f550* Function13f550(Wrapper_13f550* result, const Payload_13f550* source);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec89c0, Page_ec89c0, Frame_ec89c0, Cursor_ec89c0, Manager_ec89c0, entries, unknown, countFlags, page, frames, indices, depth, current, prefix, context, g_manager_ec89c0, Seek_ec89c0, Visit_ec89c0: GUESS(low)
#pragma once

struct Page_ec89c0 {
    void* entries[127];
    unsigned unknown;
    unsigned countFlags;
};
struct Frame_ec89c0 {
    Page_ec89c0* page;
    unsigned long long unknown;
};
struct Cursor_ec89c0 {
    Frame_ec89c0 frames[8];
    unsigned indices[8];
    unsigned depth;
    void* current;
};
struct Manager_ec89c0 {
    unsigned long long prefix[2];
    unsigned context[7];
    unsigned depth;
};
extern "C" Manager_ec89c0* g_manager_ec89c0;
extern "C" bool Seek_ec89c0(unsigned*, Cursor_ec89c0*, void*);
extern "C" void Visit_ec89c0(Cursor_ec89c0*, void*, void*, unsigned*);

bool Functionec89c0(Cursor_ec89c0* cursor, void* key, void* output);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1614e30, Panel1614e30, field, lookup1614e30, setText1614e30, g_first1614e30, g_second1614e30, g_other1614e30, g_altFirst1614e30, g_altSecond1614e30, g_default1614e30: GUESS(low)
#pragma once

struct Panel1614e30 {
    char unknown[0xb0];
    void* field;
};

extern "C" {
extern const char g_first1614e30[];
extern const char g_second1614e30[];
extern const char g_other1614e30[];
extern const char g_altFirst1614e30[];
extern const char g_altSecond1614e30[];
extern const char g_default1614e30[];
const char* lookup1614e30(const char*);
void setText1614e30(void*, const char*);
}

void Function1614e30(Panel1614e30* panel, int mode, int index);

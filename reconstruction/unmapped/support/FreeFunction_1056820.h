// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1056820, Selection1056820, prefix, kind, g_label0_1056820, g_label1_1056820, g_label2_1056820, g_label3_1056820, g_label4_1056820, g_label5_1056820, g_label6_1056820, g_label7_1056820: GUESS(low)
#pragma once

struct Selection1056820 {
    unsigned char prefix[255];
    signed char kind;
};

extern "C" {
extern const char g_label0_1056820[];
extern const char g_label1_1056820[];
extern const char g_label2_1056820[];
extern const char g_label3_1056820[];
extern const char g_label4_1056820[];
extern const char g_label5_1056820[];
extern const char g_label6_1056820[];
extern const char g_label7_1056820[];
}

const char* Function1056820(const Selection1056820* selection);

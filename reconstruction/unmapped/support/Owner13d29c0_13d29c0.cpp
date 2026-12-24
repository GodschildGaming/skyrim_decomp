// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13d29c0 Owner13d29c0::Function13d29c0
// Adapted bodies: none.
// CI hash: 0x13d29c0 ?Function13d29c0@Owner13d29c0@@SAPEBD_K@Z
#include "Owner13d29c0_13d29c0.h"

extern const char g_text1b0ad58[];
extern const char g_text1b0ad68[];
extern const char g_text1b0ad78[];
extern const char g_text1b0ad90[];
extern const char g_text1b0ada8[];
extern const char g_text1b0adc0[];
extern const char g_text1b0add8[];
extern const char g_text1b0ade8[];
extern const char g_text1b0adf8[];
extern const char g_text1b0ae08[];
extern const char g_text1b0ae20[];
extern const char g_text1b0ae38[];
extern const char g_text1ad26f8[];

// Maps a_id from 1 to 12 to one text each; any other value gives the fallback text.
const char* Owner13d29c0::Function13d29c0(std::uint64_t a_id)
{
    switch (a_id) {
    case 1:
        return g_text1b0ad58;
    case 2:
        return g_text1b0ad68;
    case 3:
        return g_text1b0ad78;
    case 4:
        return g_text1b0ad90;
    case 5:
        return g_text1b0ada8;
    case 6:
        return g_text1b0adc0;
    case 7:
        return g_text1b0add8;
    case 8:
        return g_text1b0ade8;
    case 9:
        return g_text1b0adf8;
    case 10:
        return g_text1b0ae08;
    case 11:
        return g_text1b0ae20;
    case 12:
        return g_text1b0ae38;
    default:
        return g_text1ad26f8;
    }
}
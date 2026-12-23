// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function129bd70, Entry129bd70, value, key, kind, Context129bd70, prefix, g_entries129bd70, g_context129bd70, currentKey129bd70, copyEntry129bd70: GUESS(low)
#pragma once

struct Entry129bd70 {
    void* value;
    unsigned key;
    unsigned kind;
};
struct Context129bd70 {
    unsigned char prefix[16];
    unsigned kind;
};
extern Entry129bd70 g_entries129bd70[12];
extern Context129bd70* g_context129bd70;
unsigned currentKey129bd70();
void copyEntry129bd70(void*, const Entry129bd70*);

bool Function129bd70(void*, void* output);

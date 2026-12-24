// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1559620, kind, buffer, capacity, g_zero_1559620, g_one_1559620, Write_1559620, text, Select_1559620: GUESS(low)
#pragma once

extern "C" {
    extern const char g_zero_1559620[];
    extern const char g_one_1559620[];
    void Write_1559620(char* buffer, unsigned long long capacity, const char* text);
}

void Function1559620(unsigned kind, char* buffer, unsigned capacity);

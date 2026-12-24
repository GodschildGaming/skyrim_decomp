// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond47e0, Setting_d47e0, g_setting_d47e0, g_name_d47e0, g_default_d47e0, Initialize_d47e0, Cleanup_d47e0: GUESS(low)
#pragma once

struct Setting_d47e0;
extern "C" {
    extern Setting_d47e0 g_setting_d47e0;
    extern const char g_name_d47e0[];
    extern const char g_default_d47e0[];
    void Initialize_d47e0(Setting_d47e0*, const char*, int, const char*);
    void Cleanup_d47e0();
    int atexit(void (*callback)());
}

void Functiond47e0();
